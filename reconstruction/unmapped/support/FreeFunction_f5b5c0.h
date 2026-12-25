// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// FixedStr_f5b5c0, Obj_f5b5c0, Functionf5b5c0, data00, str00, str08, str10, str18, str20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedStr_f5b5c0
{
    FixedStr_f5b5c0(const char* a_str);                  // callee: 0xeb0f90
    ~FixedStr_f5b5c0();                                  // callee: 0xeb1100
    FixedStr_f5b5c0& operator=(const FixedStr_f5b5c0&);  // callee: 0xeb1250

    const char* data00;
};
static_assert(sizeof(FixedStr_f5b5c0) == 0x8, "FixedStr_f5b5c0 size");

struct Obj_f5b5c0
{
    FixedStr_f5b5c0 str00;
    FixedStr_f5b5c0 str08;
    FixedStr_f5b5c0 str10;
    FixedStr_f5b5c0 str18;
    FixedStr_f5b5c0 str20;
};
static_assert(offsetof(Obj_f5b5c0, str08) == 0x8, "Obj_f5b5c0::str08");
static_assert(offsetof(Obj_f5b5c0, str10) == 0x10, "Obj_f5b5c0::str10");
static_assert(offsetof(Obj_f5b5c0, str18) == 0x18, "Obj_f5b5c0::str18");
static_assert(offsetof(Obj_f5b5c0, str20) == 0x20, "Obj_f5b5c0::str20");

void Functionf5b5c0(Obj_f5b5c0* a_self);  // compared: 0xf5b5c0
