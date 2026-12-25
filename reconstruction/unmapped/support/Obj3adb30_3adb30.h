// Source exposure: mixed (repository declarations; FO4 PDB name and Fallout 3 sibling source through reconstruction/bscore/AutoMemContext.h; the pinned image listing).
// Code origin: the constructor is written from the pinned image listing; AutoMemContext comes from reconstruction/bscore/AutoMemContext.h.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Obj3adb30, Obj3adb30::first, Obj3adb30::second, Obj3adb30::unk10, Obj3adb30::unk11, Obj3adb30::unk12, Slot4a67f0, Slot4a67f0::pointer, context: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

// A pointer-sized member. Its constructor is the function at 0x4a67f0, matched in reconstruction/skyrim/ai/Unlock4a67f0.cpp.
struct Slot4a67f0
{
    Slot4a67f0();
    ~Slot4a67f0();

    void* pointer;  // 00
};
static_assert(sizeof(Slot4a67f0) == 0x08, "Slot4a67f0 size");

// Two pointer slots followed by three flags.
struct Obj3adb30
{
    Obj3adb30();  // compared: 0x3adb30

    Slot4a67f0 first;   // 00
    Slot4a67f0 second;  // 08
    bool       unk10;   // 10
    bool       unk11;   // 11
    bool       unk12;   // 12
};
static_assert(offsetof(Obj3adb30, unk10) == 0x10, "Obj3adb30::unk10 offset");
