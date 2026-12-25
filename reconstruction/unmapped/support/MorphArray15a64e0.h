// Source exposure: mixed (sibling sources; community headers through the included header; the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling bodies; layouts and calls checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142930000_5_o2.cpp:470
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142930000_6_o2_mbstarray.cpp:8
// ConstructDefaultItems, vertexCount, vertexIndices, vertices: GUESS(low); after FffTriDiffMorphArray and FffTriDiffMorphS in the first cited sibling file
// MorphArray15a64e0, ArrayStorage15a64e0, ArrayCount15a64e0, VertexArray15a64e0, NamedMorph15a64e0, DifferenceMorph15a64e0: GUESS(low) STANDIN
// scale, items, capacity, count, name, kind, a_start, a_count, EmptyString_17eed0: GUESS(low) STANDIN
// BSFixedString: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/BSFixedString.h"

// The shared empty string that a new name starts from.
const BSFixedString& EmptyString_17eed0();  // callee at 0x17eed0

// The heap block of an array.
class ArrayStorage15a64e0
{
public:
    ArrayStorage15a64e0();   // callee at 0xce0cb0
    ~ArrayStorage15a64e0();  // callee at 0xce0f30

    void* items;             // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(ArrayStorage15a64e0) == 0x10, "ArrayStorage15a64e0 size");

// The number of items in an array.
class ArrayCount15a64e0
{
public:
    ArrayCount15a64e0();  // callee at 0xce0970

    std::uint32_t count;  // 00
};

// The vertices that a morph moves.
class VertexArray15a64e0 : public ArrayStorage15a64e0, public ArrayCount15a64e0
{
};
static_assert(sizeof(VertexArray15a64e0) == 0x18, "VertexArray15a64e0 size");

// What the two kinds of face morph have in common.
struct NamedMorph15a64e0
{
    NamedMorph15a64e0() :
        name(EmptyString_17eed0()),
        kind(2)
    {
    }
    ~NamedMorph15a64e0();  // callee at 0x15a64d0

    BSFixedString name;  // 00
    std::uint8_t kind;   // 08, 0 for a difference morph and 1 for a statistical one
};
static_assert(sizeof(NamedMorph15a64e0) == 0x10, "NamedMorph15a64e0 size");

// A morph that is stored as offsets from the unchanged face.
struct DifferenceMorph15a64e0 : NamedMorph15a64e0
{
    DifferenceMorph15a64e0() { kind = 0; }

    VertexArray15a64e0 vertices;  // 10
    float scale;                  // 28
    std::uint32_t vertexCount;    // 2C
    void* vertexIndices;          // 30
};
static_assert(sizeof(DifferenceMorph15a64e0) == 0x38, "DifferenceMorph15a64e0 size");

// An array of morphs.
template <class T>
class MorphArray15a64e0 : public ArrayStorage15a64e0, public ArrayCount15a64e0
{
public:
    // Builds new items in memory that the array already has.
    void ConstructDefaultItems(std::uint32_t a_start, std::uint32_t a_count);  // compared: 0x15a64e0 and 0x15a6570
};

template <class T>
void MorphArray15a64e0<T>::ConstructDefaultItems(std::uint32_t a_start, std::uint32_t a_count)
{
    T* item = static_cast<T*>(items) + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i, ++item) {
        new (item) T();
    }
}

// Instantiated in the matching .cpp.
extern template void MorphArray15a64e0<DifferenceMorph15a64e0>::ConstructDefaultItems(std::uint32_t a_start, std::uint32_t a_count);
