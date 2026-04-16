#pragma once
#include "B1.h"
#include "B2.h"
#include "B3.h"

class D1 : private B1, public B2, protected B3 {
    int d1;
public:
    D1(int x, int y_b1, int z_b2, int w_b3);
    ~D1();
    void show_D1();
};