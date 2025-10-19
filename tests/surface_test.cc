#include "surface_code.h"
#include <gtest/gtest.h>
#include <algorithm>

#include <array>
#include <vector>

TEST(SurfaceD3, ZANCSILA) {
    auto z_anscila = build_z_anscila(3);
    std::vector<std::array<int,4>> expected{{-1, -1, 0, 1}, {1, 2, 4, 5}, {3, 4, 6, 7}, {7, 8, -1, -1}};
    EXPECT_EQ(z_anscila, expected);
}

TEST(SurfaceD3, XANCSILA) {
    auto x_anscila = build_x_anscila(3);
    std::vector<std::array<int,4>> expected{{0, 1, 3, 4}, {2, -1, 5, -1}, {-1, 3, -1, 6}, {4, 5, 7, 8}};
    EXPECT_EQ(x_anscila, expected);
}

TEST(SurfaceD5, ZANCSILA) {
    auto z_anscila = build_z_anscila(5);
    std::vector<std::array<int,4>> expected{{-1, -1, 0, 1},
                                            {-1, -1, 2, 3},
                                            {1, 2, 6, 7},
                                            {3, 4, 8, 9},
                                            {5, 6, 10, 11},
                                            {7, 8, 12, 13},
                                            {11, 12, 16, 17},
                                            {13, 14, 18, 19},
                                            {15, 16, 20, 21},
                                            {17, 18, 22, 23},
                                            {21, 22, -1, -1},
                                            {23, 24, -1, -1}};
    EXPECT_EQ(z_anscila, expected);
}

TEST(SurfaceD5, XANCSILA) {
    auto x_anscila = build_x_anscila(5);
    std::vector<std::array<int,4>> expected{{0, 1, 5, 6},
                                            {2, 3, 7, 8},
                                            {4, -1, 9, -1},
                                            {-1, 5, -1, 10},
                                            {6, 7, 11, 12},
                                            {8, 9, 13, 14},
                                            {10, 11, 15, 16},
                                            {12, 13, 17, 18},
                                            {14, -1, 19, -1},
                                            {-1, 15, -1, 20},
                                            {16, 17, 21, 22},
                                            {18, 19, 23, 24}};
    EXPECT_EQ(x_anscila, expected);
}
