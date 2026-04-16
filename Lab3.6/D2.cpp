#include "D2.h"
using namespace std;

D2::D2(int x_d2, int x_d1, int y_b1, int z_b2, int w_b3_1, int x_d3, int w_b3_2)
    : D1(x_d1, y_b1, z_b2, w_b3_1), D3(x_d3, w_b3_2) {
    d2 = x_d2;
}
D2::~D2() {}
void D2::show_D2() {
    cout << "class D2:" << endl;
    show_D1();
    show_D3();
    cout << "show_D2()" << endl << "D2::d2 = " << d2 << endl << endl;
}