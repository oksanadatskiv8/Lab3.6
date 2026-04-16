#include <iostream>
#include <Windows.h>
#include "B1.h"
#include "B2.h"
#include "B3.h"
#include "D1.h"
#include "D3.h"
#include "D2.h"
#include "D4.h"

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    B1 oB1(10);
    cout << "B1 oB1(10);" << endl;
    cout << "sizeof(B1) = " << sizeof(B1) << endl;
    cout << endl << "Ієрархія класу B1: " << endl;
    oB1.show_B1();

    B2 oB2(20);
    cout << "B2 oB2(20);" << endl;
    cout << "sizeof(B2) = " << sizeof(B2) << endl;
    cout << endl << "Ієрархія класу B2: " << endl;
    oB2.show_B2();

    B3 oB3(30);
    cout << "B3 oB3(30);" << endl;
    cout << "sizeof(B3) = " << sizeof(B3) << endl;
    cout << endl << "Ієрархія класу B3: " << endl;
    oB3.show_B3();

    D1 oD1(11, 101, 102, 103);
    cout << "D1 oD1(11, 101, 102, 103);" << endl;
    cout << "sizeof(D1) = " << sizeof(D1) << endl;
    cout << endl << "Ієрархія класу D1: " << endl;
    oD1.show_D1();

    D3 oD3(33, 303);
    cout << "D3 oD3(33, 303);" << endl;
    cout << "sizeof(D3) = " << sizeof(D3) << endl;
    cout << endl << "Ієрархія класу D3: " << endl;
    oD3.show_D3();

    D2 oD2(22, 11, 101, 102, 103, 33, 303);
    cout << "D2 oD2(22, 11, 101, 102, 103, 33, 303);" << endl;
    cout << "sizeof(D2) = " << sizeof(D2) << endl;
    cout << endl << "Ієрархія класу D2: " << endl;
    oD2.show_D2();

    D4 oD4(44, 22, 11, 101, 102, 103, 33, 303);
    cout << "D4 oD4(44, 22, 11, 101, 102, 103, 33, 303);" << endl;
    cout << "sizeof(D4) = " << sizeof(D4) << endl;
    cout << endl << "Ієрархія класу D4: " << endl;
    oD4.show_D4();

    return 0;
}