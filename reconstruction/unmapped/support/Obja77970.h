// Source exposure: mixed (community declarations and function names through bscore/BSFixedString.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obja77970, Obja77970::unk00, Obja77970::unk08, Obja77970::unk10, Obja77970::items, a_unk00, a_unk08, a_unk10: GUESS(low) STANDIN; the class is not identified
// Arraya77970, ArrayBlocka77970, ArrayBlocka77970::data, ArrayBlocka77970::capacity, ArraySizea77970, ArraySizea77970::size, ArraySizea77970::unk04: GUESS(low) STANDIN
// BSFixedString: from bscore/BSFixedString.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

// The heap block and the size of an array; both are built by routines of their own.
struct ArrayBlocka77970
{
    ArrayBlocka77970();   // callee at 0xce0cb0
    ~ArrayBlocka77970();  // callee at 0xce0f30

    void*         data;      // 00
    std::uint64_t capacity;  // 08
};
static_assert(sizeof(ArrayBlocka77970) == 0x10, "ArrayBlocka77970 size");

struct ArraySizea77970
{
    ArraySizea77970();  // callee at 0xce0970

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ArraySizea77970) == 0x08, "ArraySizea77970 size");

struct Arraya77970 : public ArrayBlocka77970, public ArraySizea77970
{
};
static_assert(sizeof(Arraya77970) == 0x18, "Arraya77970 size");

// guess: a named entry with a second text, a switch and a list.
class Obja77970
{
public:
    Obja77970(const char* a_unk00, const char* a_unk08, bool a_unk10);  // compared: 0xa77970

    BSFixedString unk00;  // 00
    BSFixedString unk08;  // 08
    bool          unk10;  // 10
    Arraya77970   items;  // 18
};
static_assert(offsetof(Obja77970, unk10) == 0x10, "Obja77970::unk10 offset");
static_assert(offsetof(Obja77970, items) == 0x18, "Obja77970::items offset");
static_assert(sizeof(Obja77970) == 0x30, "Obja77970 size");
