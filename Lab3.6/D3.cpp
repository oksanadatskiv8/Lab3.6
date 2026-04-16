#include "D3.h"
using namespace std;

D3::D3(int x, int y_b3) : B3(y_b3) {
    d3 = x;
}
D3::~D3() {}
void D3::show_D3() {
    cout << "class D3:" << endl;
    show_B3();
    cout << "show_D3()" << endl << "D3::d3 = " << d3 << endl << endl;
}
