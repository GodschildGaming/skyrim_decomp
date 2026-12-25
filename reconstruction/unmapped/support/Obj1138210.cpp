// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1138210 Obj1138210::Function1138210
// CI hash: 0x1138210 ?Function1138210@Obj1138210@@QEAAXPEAX@Z
// 0x1138230 Obj1138210::Function1138230
// CI hash: 0x1138230 ?Function1138230@Obj1138210@@QEAAXPEAX@Z
// Adapted bodies: none.
#include "Obj1138210.h"

// Sets the first pointer and its flag bit.
void Obj1138210::Function1138210(void* a_data)
{
    unk18 |= 0x80000000;
    unk10 = a_data;
}

// Sets the second pointer and its flag bit.
void Obj1138210::Function1138230(void* a_data)
{
    unk28 |= 0x80000000;
    unk20 = a_data;
}
