#pragma once
#include "D2.h"

class D4 : protected D2 {
    int d4;
public:
    D4(int x_d4, int x_d2, int x_d1, int y_b1, int z_b2, int w_b3_1, int x_d3, int w_b3_2);
    ~D4();
    void show_D4();
};