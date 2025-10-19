#include "surface_code.h"
#include "utils.h"
#include "print_utils.h"

#include <vector>
#include <iostream>
#include <vector>
#include <array>
#include <random>
#include <cstring>
#include <cstdlib>

void usage(const char* prog){
    std::cerr <<
      "Usage: " << prog << " [options]\n"
      "  --d <odd>=3     code distance (odd >=3).\n"
      "  --x <i>         inject X on data qubit i. Can repeat.\n"
      "  --z <i>         inject Z on data qubit i. Can repeat.\n"
      "  --y <i>         inject Y on data qubit i. Can repeat.\n"
      "  --rounds <N>    repeat N times (default 1).\n"
      "  --noise-p <p>   depolarizing noise per data qubit (X/Y/Z equally).\n"
      "  --seed <u64>    RNG seed (default random_device).\n"
      "  --help          show this help.\n";
}


int main(int argc, char **argv)
{

    int d = 3, rounds = 1;
    double p_noise = 0.0;
    bool have_seed = false;
    uint64_t seed = 0;
    std::vector<int> xs, zs, ys;

    for (int i=1;i<argc;++i){
        if (std::strcmp(argv[i], "--help")==0){ usage(argv[0]); return 0; }
        else if (std::strcmp(argv[i], "--d")==0){
            if (!parse_next_int(argc, argv, i, d) || d<3 || (d%2)==0){
                std::cerr << "Error: --d must be odd integer >=3\n"; return 1;
            }
        } else if (std::strcmp(argv[i], "--x")==0){
            int q; if(!parse_next_int(argc, argv, i, q)){ usage(argv[0]); return 1; }
            xs.push_back(q);
        } else if (std::strcmp(argv[i], "--z")==0){
            int q; if(!parse_next_int(argc, argv, i, q)){ usage(argv[0]); return 1; }
            zs.push_back(q);
        } else if (std::strcmp(argv[i], "--y")==0){
            int q; if(!parse_next_int(argc, argv, i, q)){ usage(argv[0]); return 1; }
            ys.push_back(q);
        } else if (std::strcmp(argv[i], "--rounds")==0){
            if (!parse_next_int(argc, argv, i, rounds) || rounds<=0){
                std::cerr << "Error: --rounds must be positive integer\n"; return 1;
            }
        } else if (std::strcmp(argv[i], "--noise-p")==0){
            if(!parse_next_double(argc, argv, i, p_noise) || p_noise<0 || p_noise>1){
                std::cerr << "Error: --noise-p must be in [0,1]\n"; return 1;
            }
        } else if (std::strcmp(argv[i], "--seed")==0){
            int tmp; if(!parse_next_int(argc, argv, i, tmp)){ usage(argv[0]); return 1; }
            have_seed = true; seed = static_cast<uint64_t>(static_cast<long long>(tmp));
        } else {
            std::cerr << "Unknown option: " << argv[i] << "\n"; usage(argv[0]); return 1;
        }
    }

    std::vector<int> data_q(d*d, 0);

    auto z_anscila = build_z_anscila(d);
    auto x_anscila = build_x_anscila(d);

    print_qubits(d, data_q, z_anscila, x_anscila);
    
}
