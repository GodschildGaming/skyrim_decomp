// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1207f0 Interface1207f0::Call22
// CI hash: 0x1207f0 ?Call22@Interface1207f0@@QEAAXXZ
// 0x126780 Interface126780::Call06
// CI hash: 0x126780 ?Call06@Interface126780@@QEAAXXZ
// 0x48c180 Wrapper48c180::Call08
// CI hash: 0x48c180 ?Call08@Wrapper48c180@@QEAAXXZ
// 0x4b10c0 Interface4b10c0::Call25
// CI hash: 0x4b10c0 ?Call25@Interface4b10c0@@QEAAXXZ
// 0x6e0660 Wrapper6e0660::Call04
// CI hash: 0x6e0660 ?Call04@Wrapper6e0660@@QEAAXXZ
// 0xc5b150 Wrapperc5b150::Call02
// CI hash: 0xc5b150 ?Call02@Wrapperc5b150@@QEAAXXZ
// 0xc5b170 Wrapperc5b150::Call03
// CI hash: 0xc5b170 ?Call03@Wrapperc5b150@@QEAAXXZ
// 0xc5b250 Wrapperc5b150::Call24
// CI hash: 0xc5b250 ?Call24@Wrapperc5b150@@QEAAXXZ
// 0xc5b270 Wrapperc5b150::Call23
// CI hash: 0xc5b270 ?Call23@Wrapperc5b150@@QEAAXXZ
// 0xc5b290 Wrapperc5b150::Call22
// CI hash: 0xc5b290 ?Call22@Wrapperc5b150@@QEAAXXZ
// 0xc5b2d0 Wrapperc5b150::Call20
// CI hash: 0xc5b2d0 ?Call20@Wrapperc5b150@@QEAAXXZ
// 0xc5b2f0 Wrapperc5b150::Call1F
// CI hash: 0xc5b2f0 ?Call1F@Wrapperc5b150@@QEAAXXZ
// 0xc5b310 Wrapperc5b150::Call1E
// CI hash: 0xc5b310 ?Call1E@Wrapperc5b150@@QEAAXXZ
// 0xc5b330 Wrapperc5b150::Call1D
// CI hash: 0xc5b330 ?Call1D@Wrapperc5b150@@QEAAXXZ
// 0xc5b350 Wrapperc5b150::Call1C
// CI hash: 0xc5b350 ?Call1C@Wrapperc5b150@@QEAAXXZ
// 0xc5b370 Wrapperc5b150::Call1B
// CI hash: 0xc5b370 ?Call1B@Wrapperc5b150@@QEAAXXZ
// 0xc5b3b0 Wrapperc5b150::Call19
// CI hash: 0xc5b3b0 ?Call19@Wrapperc5b150@@QEAAXXZ
// 0xc5b4a0 Wrapperc5b150::Call07
// CI hash: 0xc5b4a0 ?Call07@Wrapperc5b150@@QEAAXXZ
// 0xc5b4b0 Wrapperc5b150::Call08
// CI hash: 0xc5b4b0 ?Call08@Wrapperc5b150@@QEAAXXZ
// 0xcdd7c0 Wrappercdd7c0::Call02
// CI hash: 0xcdd7c0 ?Call02@Wrappercdd7c0@@QEAAXXZ
// 0xe121d0 Wrappere121d0::Call09
// CI hash: 0xe121d0 ?Call09@Wrappere121d0@@QEAAXXZ
// 0xe121f0 Wrappere121f0::Call0A
// CI hash: 0xe121f0 ?Call0A@Wrappere121f0@@QEAAXXZ
// 0xe12210 Wrappere12210::Call0B
// CI hash: 0xe12210 ?Call0B@Wrappere12210@@QEAAXXZ
// 0x1187570 Wrapper1187570::Call02
// CI hash: 0x1187570 ?Call02@Wrapper1187570@@QEAAXXZ
// 0x1187580 Wrapper1187580::Call02
// CI hash: 0x1187580 ?Call02@Wrapper1187580@@QEAAXXZ
// 0x1187590 Wrapper1187590::Call02
// CI hash: 0x1187590 ?Call02@Wrapper1187590@@QEAAXXZ
// 0x11875a0 Wrapper11875a0::Call02
// CI hash: 0x11875a0 ?Call02@Wrapper11875a0@@QEAAXXZ
// 0x11875b0 Wrapper11875b0::Call02
// CI hash: 0x11875b0 ?Call02@Wrapper11875b0@@QEAAXXZ
// 0x11875c0 Wrapper11875c0::Call02
// CI hash: 0x11875c0 ?Call02@Wrapper11875c0@@QEAAXXZ
// 0x1599410 Interface1599410::Call0F
// CI hash: 0x1599410 ?Call0F@Interface1599410@@QEAAXXZ
// 0x1599420 Interface1599420::Call10
// CI hash: 0x1599420 ?Call10@Interface1599420@@QEAAXXZ
// 0x159acb0 Interface159acb0::Call16
// CI hash: 0x159acb0 ?Call16@Interface159acb0@@QEAAXXZ
// 0x15f9d40 Wrapper15f9d40::Call03
// CI hash: 0x15f9d40 ?Call03@Wrapper15f9d40@@QEAAXXZ
// 0x1619a50 Wrapper1619a50::Call02
// CI hash: 0x1619a50 ?Call02@Wrapper1619a50@@QEAAXXZ
// 0x1619da0 Interface1619da0::Call0E
// CI hash: 0x1619da0 ?Call0E@Interface1619da0@@QEAAXXZ
// Adapted bodies: none.
#include "Wrapper48c180.h"

// Calls the object's own virtual function.
void Interface1207f0::Call22()
{
    Function22();
}

// Calls the object's own virtual function.
void Interface126780::Call06()
{
    Function06();
}

// Passes the call on to the object it holds, if there is one.
void Wrapper48c180::Call08()
{
    if (target) {
        target->Function08();
    }
}

// Calls the object's own virtual function.
void Interface4b10c0::Call25()
{
    Function25();
}

// Passes the call on to the object it holds, if there is one.
void Wrapper6e0660::Call04()
{
    if (target) {
        target->Function04();
    }
}

// Passes the call on to the object it holds.
void Wrapperc5b150::Call02()
{
    target->Function02();
}

// Passes the call on to the object it holds.
void Wrapperc5b150::Call03()
{
    target->Function03();
}

// Passes the call on to the object it holds.
void Wrapperc5b150::Call24()
{
    target->Function24();
}

// Passes the call on to the object it holds.
void Wrapperc5b150::Call23()
{
    target->Function23();
}

// Passes the call on to the object it holds.
void Wrapperc5b150::Call22()
{
    target->Function22();
}

// Passes the call on to the object it holds.
void Wrapperc5b150::Call20()
{
    target->Function20();
}

// Passes the call on to the object it holds.
void Wrapperc5b150::Call1F()
{
    target->Function1F();
}

// Passes the call on to the object it holds.
void Wrapperc5b150::Call1E()
{
    target->Function1E();
}

// Passes the call on to the object it holds.
void Wrapperc5b150::Call1D()
{
    target->Function1D();
}

// Passes the call on to the object it holds.
void Wrapperc5b150::Call1C()
{
    target->Function1C();
}

// Passes the call on to the object it holds.
void Wrapperc5b150::Call1B()
{
    target->Function1B();
}

// Passes the call on to the object it holds.
void Wrapperc5b150::Call19()
{
    target->Function19();
}

// Passes the call on to the object it holds.
void Wrapperc5b150::Call07()
{
    target->Function07();
}

// Passes the call on to the object it holds.
void Wrapperc5b150::Call08()
{
    target->Function08();
}

// Passes the call on to the object it holds, if there is one.
void Wrappercdd7c0::Call02()
{
    if (target) {
        target->Function02();
    }
}

// Passes the call on to the object it holds, if there is one.
void Wrappere121d0::Call09()
{
    if (target) {
        target->Function09();
    }
}

// Passes the call on to the object it holds, if there is one.
void Wrappere121f0::Call0A()
{
    if (target) {
        target->Function0A();
    }
}

// Passes the call on to the object it holds, if there is one.
void Wrappere12210::Call0B()
{
    if (target) {
        target->Function0B();
    }
}

// Passes the call on to the object it holds, if there is one.
void Wrapper1187570::Call02()
{
    if (target) {
        target->Function02();
    }
}

// Passes the call on to the object it holds, if there is one.
void Wrapper1187580::Call02()
{
    if (target) {
        target->Function02();
    }
}

// Passes the call on to the object it holds, if there is one.
void Wrapper1187590::Call02()
{
    if (target) {
        target->Function02();
    }
}

// Passes the call on to the object it holds, if there is one.
void Wrapper11875a0::Call02()
{
    if (target) {
        target->Function02();
    }
}

// Passes the call on to the object it holds, if there is one.
void Wrapper11875b0::Call02()
{
    if (target) {
        target->Function02();
    }
}

// Passes the call on to the object it holds. Does nothing when it holds none.
void Wrapper11875c0::Call02()
{
    if (target) {
        target->Function02();
    }
}

// Calls the object's own virtual function.
void Interface1599410::Call0F()
{
    Function0F();
}

// Calls the object's own virtual function.
void Interface1599420::Call10()
{
    Function10();
}

// Calls the object's own virtual function.
void Interface159acb0::Call16()
{
    Function16();
}

// Passes the call on to the object it holds, if there is one.
void Wrapper15f9d40::Call03()
{
    if (target) {
        target->Function03();
    }
}

// Passes the call on to the object it holds.
void Wrapper1619a50::Call02()
{
    target->Function02();
}

// Calls the object's own virtual function.
void Interface1619da0::Call0E()
{
    Function0E();
}
