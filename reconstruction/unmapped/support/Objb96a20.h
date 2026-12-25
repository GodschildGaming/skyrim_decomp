// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers; CrashLogger PDB names and sibling declarations through hkBool.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objb96a20, unk00, unk38, unk48, unkBC, unkC0, unkC4, unkC8: GUESS(low) STANDIN; the owner class and the fields are not identified; guess: it is the class of the merged Holderb96a60, which has the same array
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkBool.h"
#include "bshavok/hkHeapArray_b96a60.h"

// A partial view of the class that owns the constructor.
class Objb96a20
{
public:
    Objb96a20();

    std::uint64_t              unk00[7];   // 00; left as it is
    hkHeapArray<std::uint32_t> unk38;      // 38
    std::uint32_t              unk48[29];  // 48; left as it is
    hkBool                     unkBC;      // BC
    std::int32_t               unkC0;      // C0
    hkBool                     unkC4;      // C4
    std::int32_t               unkC8;      // C8
};
static_assert(offsetof(Objb96a20, unkBC) == 0xBC, "Objb96a20::unkBC offset");
static_assert(offsetof(Objb96a20, unkC8) == 0xC8, "Objb96a20::unkC8 offset");
