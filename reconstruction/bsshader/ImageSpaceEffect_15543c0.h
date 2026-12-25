// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original declarations from the pinned image listing; the array and its SetAt are copied from the merged header named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiTPrimitiveArray::SetAt, from reconstruction/bsshader/ImageSpaceEffect_1554310.h.
// ImageSpaceEffect, ImageSpaceEffect::~ImageSpaceEffect, NiTPrimitiveArray, NiTPrimitiveArray::capacity, NiTPrimitiveArray::size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceEffect::Function15543c0, EffectEntry, EffectEntry::v00, EffectEntry::v04, EffectEntry::v08, EffectEntry::v0C, EffectEntry::v10, EffectEntry::v14, NiTPrimitiveArray::SetAt, NiTPrimitiveArray::~NiTPrimitiveArray, NiTPrimitiveArray::data, NiTPrimitiveArray::freeIdx, NiTPrimitiveArray::growthSize, ImageSpaceEffect::unk08, ImageSpaceEffect::entries: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// An array that tracks its used size and how many slots are filled.
template <class T>
class NiTPrimitiveArray
{
public:
    virtual ~NiTPrimitiveArray();

    // Stores an element, growing the used size when the index lies past it.
    void SetAt(std::uint32_t a_index, T a_element)
    {
        if (a_index >= size) {
            size = static_cast<std::uint16_t>(a_index + 1);
            ++freeIdx;
        } else if (!data[a_index]) {
            ++freeIdx;
        }
        data[a_index] = a_element;
    }

    T* data;                   // 08
    std::uint16_t capacity;    // 10
    std::uint16_t size;        // 12
    std::uint16_t freeIdx;     // 14
    std::uint16_t growthSize;  // 16
};
static_assert(sizeof(NiTPrimitiveArray<void*>) == 0x18, "NiTPrimitiveArray size");

// Six values kept per slot.
struct EffectEntry
{
    std::uint32_t v00;  // 00
    std::uint32_t v04;  // 04
    std::uint32_t v08;  // 08
    std::uint32_t v0C;  // 0C
    std::uint32_t v10;  // 10
    std::uint32_t v14;  // 14
};
static_assert(sizeof(EffectEntry) == 0x18, "EffectEntry size");

// A partial view of the effect: only its array of entries is used here.
class ImageSpaceEffect
{
public:
    virtual ~ImageSpaceEffect();  // 00

    void Function15543c0(std::uint32_t a_index, std::uint32_t a_v00, std::uint32_t a_v08, std::uint32_t a_v10,
        std::uint32_t a_v04, std::uint32_t a_v0C, std::uint32_t a_v14);  // compared: 0x15543c0

    std::uint8_t unk08[0x50];                 // 08
    NiTPrimitiveArray<EffectEntry*> entries;  // 58
};
static_assert(offsetof(ImageSpaceEffect, entries) == 0x58, "entries offset");
