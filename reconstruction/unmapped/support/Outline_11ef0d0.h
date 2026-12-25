// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Outline_11ef0d0::RemoveFace, Outline_11ef0d0, OutlineCorner_11ef0d0, OutlineFace_11ef0d0, OutlineArray_11ef0d0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, unk10, data, size, faces, corners, vertices, Find, RemoveFast, a_face, a_key, a_index, index, tail, move, i: GUESS(low); unlinks a triangle from its three corners and from the outline
#pragma once

#include <cstdint>

#include "bscore/Unlockce0980.h"

// A short-lived array of pointers.
struct OutlineArray_11ef0d0
{
    // Index of the first element equal to the key, or -1.
    std::uint32_t Find(const void* a_key) const
    {
        std::uint32_t index = static_cast<std::uint32_t>(-1);
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count && index == static_cast<std::uint32_t>(-1); ++i) {
            if (data[i] == a_key) {
                index = i;
            }
        }
        return index;
    }

    // Removes one element by moving the last one into its place.
    void RemoveFast(std::uint32_t a_index)
    {
        const std::uint32_t tail = size - a_index - 1;
        const std::uint32_t move = tail < 1 ? tail : 1;
        Unlockce0980::Functionce0980(&size, data, a_index, size - move, move, sizeof(void*));
        --size;
    }

    std::uint64_t unk00;  // 00
    void**        data;   // 08
    std::uint64_t unk10;  // 10
    std::uint32_t size;   // 18
};

// A corner; the triangles that use it follow its position.
struct OutlineCorner_11ef0d0
{
    std::uint64_t        unk00[2];  // 00
    OutlineArray_11ef0d0 faces;     // 10
};

// A triangle.
struct OutlineFace_11ef0d0
{
    OutlineCorner_11ef0d0* corners[3];  // 00
};

// The corners and triangles of an outline.
struct Outline_11ef0d0
{
    void RemoveFace(OutlineFace_11ef0d0* a_face);

    OutlineArray_11ef0d0 vertices;  // 00
    OutlineArray_11ef0d0 faces;     // 20
};
