#pragma once

#include "print_utils.h"
#include <iostream>
#include <iomanip>
#include <vector>
#include <array>
#include <string>
#include <sstream>

void print_qubits(int d, std::vector<int> data_q, std::vector<std::array<int,4>> z_anscila, std::vector<std::array<int,4>> x_anscila){

    std::cout << "Z-anscila" << std::endl;
    for(auto z: z_anscila){
        std::cout << " " << z[0] << " " << z[1] << " " << z[2] << " " << z[3] << std::endl;
    }

    std::cout << "X-anscila" << std::endl;
    for(auto x: x_anscila){
        std::cout << " " << x[0] << " " << x[1] << " " << x[2] << " " << x[3] << std::endl;
    }


    
    
}
