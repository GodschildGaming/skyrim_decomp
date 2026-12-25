// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the record and the triple follow the merged FreeFunction_1218c40.h, which fills the same record another way.
// SPDX-License-Identifier: CC0-1.0
// Obj1218a40, Obj1218a40::Function1218a40, Obj1218a40::kind, kKindFull1218a40, Obj1218a40::first, Obj1218a40::second, Obj1218a40::third, Obj1218a40::unk28, Obj1218a40::unk34, Obj1218a40::unk40, Obj1218a40::unk4C, Obj1218a40::unk58, Obj1218a40::unk64, Obj1218a40::unk70, Obj1218a40::unk7C, Obj1218a40::unk80, Obj1218a40::unk84: GUESS(low) STANDIN; the owner class and the fields are not identified
// Source1218a40, Source1218a40::unk00, Source1218a40::unk0C, Source1218a40::unk18, Source1218a40::unk24, Source1218a40::unk30, Source1218a40::unk3C, Source1218a40::unk48, Source1218a40::unk4C, Source1218a40::unk50: GUESS(low) STANDIN; one caller takes the length of the three values at 0x18, so they are a vector there
// a_source, a_first, a_second, a_third, a_fourth: GUESS(low)
// Triple1218c40: GUESS(low); declared in the included header and labelled there
#pragma once

#include <cstddef>

#include "FreeFunction_1218c40.h"

// The value the function gives the record's first field; the functions beside it use 2, 3 and 4.
constexpr unsigned int kKindFull1218a40 = 1;

// The state the record is filled from.
struct Source1218a40
{
    Triple1218c40 unk00;  // 00
    Triple1218c40 unk0C;  // 0C
    Triple1218c40 unk18;  // 18
    Triple1218c40 unk24;  // 24
    Triple1218c40 unk30;  // 30
    Triple1218c40 unk3C;  // 3C
    float         unk48;  // 48
    float         unk4C;  // 4C
    float         unk50;  // 50
};
static_assert(sizeof(Source1218a40) == 0x54, "Source1218a40 size");

// The record; its first field says which of the related functions filled it.
class Obj1218a40
{
public:
    void Function1218a40(const Source1218a40* a_source, const Triple1218c40* a_first, const Triple1218c40* a_second,
                         const Triple1218c40* a_third, const Triple1218c40* a_fourth);  // compared: 0x1218a40

    unsigned int  kind;    // 00
    Triple1218c40 first;   // 04
    Triple1218c40 second;  // 10
    Triple1218c40 third;   // 1C
    Triple1218c40 unk28;   // 28
    Triple1218c40 unk34;   // 34
    Triple1218c40 unk40;   // 40
    Triple1218c40 unk4C;   // 4C
    Triple1218c40 unk58;   // 58
    Triple1218c40 unk64;   // 64
    Triple1218c40 unk70;   // 70
    float         unk7C;   // 7C
    float         unk80;   // 80
    float         unk84;   // 84
};
static_assert(offsetof(Obj1218a40, first) == 0x04, "first offset");
static_assert(offsetof(Obj1218a40, unk28) == 0x28, "unk28 offset");
static_assert(offsetof(Obj1218a40, unk58) == 0x58, "unk58 offset");
static_assert(offsetof(Obj1218a40, unk7C) == 0x7C, "unk7C offset");
static_assert(sizeof(Obj1218a40) == 0x88, "Obj1218a40 size");
