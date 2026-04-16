#pragma once
#include "D1.h"
#include "D3.h"

class D2 : public D1, private D3 {
    int d2;
public:
    D2(int x_d2, int x_d1, int y_b1, int z_b2, int w_b3_1, int x_d3, int w_b3_2);
    ~D2();
    void show_D2();
};