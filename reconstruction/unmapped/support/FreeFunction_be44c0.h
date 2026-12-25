// Source exposure: mixed (the pinned image listing; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing; the shape follows the matched 0x14c99d0 (reconstruction/unmapped/support/FreeFunction_14c99d0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString: from bscore/BSFixedString.h, labelled there
// ClassTypeLeaf17eed0, QClassType: from the merged unmapped/leaves/ClassTypeLeaf17eed0.h, labelled there
// Stringbe44c0, Stringbe44c0::Stringbe44c0, Arraybe44c0, Arraybe44c0::strings: GUESS(low) STANDIN; the array that owns the strings is not identified
// Functionbe44c0, a_array, a_start, a_count, string, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

// The merged unmapped/leaves/ClassTypeLeaf17eed0.h cannot be included here: it declares its own BSFixedString.
class ClassTypeLeaf17eed0
{
public:
    static const BSFixedString& QClassType();  // external: 0x17eed0
};

// A string handle whose default constructor copies a shared string.
class Stringbe44c0 : public BSFixedString
{
public:
    // Starts as the shared string of 0x17eed0.
    Stringbe44c0() :
        BSFixedString(ClassTypeLeaf17eed0::QClassType())
    {
    }
};
static_assert(sizeof(Stringbe44c0) == 0x8, "Stringbe44c0 size");

struct Arraybe44c0
{
    Stringbe44c0* strings;  // 00
};

void Functionbe44c0(Arraybe44c0* a_array, std::uint32_t a_start, std::uint32_t a_count);  // compared: 0xbe44c0
