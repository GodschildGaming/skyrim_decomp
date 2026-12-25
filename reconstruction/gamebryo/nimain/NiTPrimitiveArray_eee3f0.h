// Source exposure: mixed (community declarations; the pinned image listing; sibling source).
// Code origin: SetSize follows Function150b8f0 (reconstruction/unmapped/support/FreeFunction_150b8f0.cpp), the same routine for an array of pointers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiTPrimitiveArray::SetSize, from Function150b8f0 (reconstruction/unmapped/support/FreeFunction_150b8f0.cpp), which is shaped like the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00bc0000_o2.cpp:7759
// NiTPrimitiveArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of its base class are declared on it directly
// NiTPrimitiveArray::SetSize: GUESS(low); the name the merged NiQuatTransform.h gives the callee of 0xeed250, where the array is called NiPointerArray. The elements are four bytes wide, so it is not an array of pointers
// data, maxSize, size, elementCount, growBy, a_size, oldData, i: GUESS(low)
// Unlockeac790, Unlockeaca30: from bscore/Unlockeac790.h and bscore/Unlockeaca30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/Unlockeac790.h"
#include "../../bscore/Unlockeaca30.h"

// An engine array of plain values with 16-bit counts. A value of zero marks an empty place.
template <class T>
class NiTPrimitiveArray
{
public:
    virtual ~NiTPrimitiveArray();  // 00

    void SetSize(std::uint32_t a_size);

    T*            data;          // 08
    std::uint16_t maxSize;       // 10
    std::uint16_t size;          // 12
    std::uint16_t elementCount;  // 14
    std::uint16_t growBy;        // 16
};
static_assert(sizeof(NiTPrimitiveArray<std::uint32_t>) == 0x18, "NiTPrimitiveArray size");
static_assert(offsetof(NiTPrimitiveArray<std::uint32_t>, maxSize) == 0x10, "maxSize offset");
static_assert(offsetof(NiTPrimitiveArray<std::uint32_t>, elementCount) == 0x14, "elementCount offset");

// Changes the number of places. Values beyond the new number are cleared first, and new places start at zero.
template <class T>
void NiTPrimitiveArray<T>::SetSize(std::uint32_t a_size)
{
    if (a_size == maxSize) {
        return;
    }

    if (a_size < size) {
        for (std::uint16_t i = static_cast<std::uint16_t>(a_size); i < size; ++i) {
            if (data[i] != 0) {
                data[i] = 0;
                --elementCount;
            }
        }
        size = static_cast<std::uint16_t>(a_size);
    }

    T* const oldData = data;
    maxSize = static_cast<std::uint16_t>(a_size);
    if (a_size > 0) {
        data = static_cast<T*>(Unlockeac790::Functioneac790(maxSize * sizeof(T)));
        for (std::uint16_t i = 0; i < size; ++i) {
            data[i] = oldData[i];
        }
        for (std::uint16_t i = size; i < maxSize; ++i) {
            data[i] = 0;
        }
    } else {
        data = nullptr;
    }
    Unlockeaca30::Functioneaca30(oldData);
}
