#include "utils.h"

#include <iostream>
#include <vector>
#include <random>
#include <cstring>
#include <cstdlib>

bool parse_next_int(int argc, char** argv, int& i, int& out) {
    if (i + 1 >= argc) return false;
    char* endp = nullptr;
    long v = std::strtol(argv[i + 1], &endp, 10);
    if (endp == argv[i + 1] || *endp != '\0') return false;
    out = static_cast<int>(v);
    i += 1;
    return true;
}
bool parse_next_double(int argc, char** argv, int& i, double& out) {
    if (i + 1 >= argc) return false;
    char* endp = nullptr;
    double v = std::strtod(argv[i + 1], &endp);
    if (endp == argv[i + 1] || *endp != '\0') return false;
    out = v;
    i += 1;
    return true;
}
