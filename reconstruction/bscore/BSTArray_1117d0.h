// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element1117d0, Key1117d0, unk00, unk10, unk18: GUESS(low) STANDIN; only what the compared function shows is known
#pragma once

#include "BSTArray_ce0a20.h"
#include "BSString_10d710.h"

#include <cstdint>

// The first part, a class around one string: the function keeps the address of this part while it copies the string, which a plain string does not need.
struct Key1117d0
{
    BSString unk00;  // 00
};
static_assert(sizeof(Key1117d0) == 0x10, "Key1117d0 size");

// A part with a string, a word and a string. NOTE: the word may be a pointer.
struct Element1117d0
{
    Key1117d0 unk00;      // 00
    std::uint64_t unk10;  // 10
    BSString unk18;       // 18
};
static_assert(sizeof(Element1117d0) == 0x28, "the step between two elements");
