#include "D4.h"
using namespace std;

D4::D4(int x_d4, int x_d2, int x_d1, int y_b1, int z_b2, int w_b3_1, int x_d3, int w_b3_2)
    : D2(x_d2, x_d1, y_b1, z_b2, w_b3_1, x_d3, w_b3_2) {
    d4 = x_d4;
}
D4::~D4() {}
void D4::show_D4() {
    cout << "class D4:" << endl;
    show_D2();
    cout << "show_D4()" << endl << "D4::d4 = " << d4 << endl << endl;
}
