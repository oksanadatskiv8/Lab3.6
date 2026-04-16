#include "D1.h"
using namespace std;

D1::D1(int x, int y_b1, int z_b2, int w_b3) : B1(y_b1), B2(z_b2), B3(w_b3) {
    d1 = x;
}
D1::~D1() {}
void D1::show_D1() {
    cout << "class D1:" << endl;
    show_B1();
    show_B2();
    show_B3();
    cout << "show_D1()" << endl << "D1::d1 = " << d1 << endl << endl;
}
