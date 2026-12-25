// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and the other public sibling decompilations through the included header).
// Code origin: the bodies follow the cited sibling; offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_6_f4.cpp:302
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_d_f4.cpp:442
// Adapted bodies: SetAt, Add and AddLastEmpty (momusdigital/f4_decomp@ac7151ed, CC0-1.0); SetAtGrow has the same form as in NiNode_ee1330.h
// NiTArrayfa3e90, base, maxSize, size, filledSize, growBy, empty, SetSize, SetAt, SetAtGrow, Replace, Add, AddLastEmpty: GUESS(low) STANDIN; the methods SetSize, SetAt, Add and AddLastEmpty have the names of the sibling's NiTArray
// NiPointer: declared in gamebryo/nimain/NiPointer.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

// The engine's growing array of counted pointers. This view tests an element against one shared null
// pointer; the view in NiNode_ee1330.h tests it against a temporary.
template <class T>
class NiTArrayfa3e90
{
public:
    virtual ~NiTArrayfa3e90();

    // One callee per element class, named at each unit that uses it.
    void SetSize(std::uint32_t a_size);

    // Puts a_element into a_place, unless it is there already.
    static void Replace(NiPointer<T>& a_place, const NiPointer<T>& a_element)
    {
        if (a_place.get() != a_element.get()) {
            a_place = a_element;
        }
    }

    // Stores a_element at a_index and keeps the end of the array and the count of non-null elements current.
    void SetAt(std::uint32_t a_index, const NiPointer<T>& a_element)
    {
        static const NiPointer<T> empty(nullptr);
        if (a_index >= size) {
            size = static_cast<std::uint16_t>(a_index + 1);
            if (a_element._ptr != empty._ptr) {
                ++filledSize;
            }
        } else {
            if (a_element._ptr != empty._ptr) {
                if (base[a_index].get() == empty.get()) {
                    ++filledSize;
                }
            } else {
                if (base[a_index].get() != empty.get()) {
                    --filledSize;
                }
            }
        }
        Replace(base[a_index], a_element);
    }

    // The same, after the storage has grown far enough to hold a_index. Returns the index.
    std::uint32_t SetAtGrow(std::uint32_t a_index, const NiPointer<T>& a_element)
    {
        if (a_index >= maxSize) {
            SetSize(a_index + growBy);
        }
        SetAt(a_index, a_element);
        return a_index;
    }

    // Appends a_element and returns its index.
    std::uint32_t Add(const NiPointer<T>& a_element)
    {
        return SetAtGrow(size, a_element);
    }

    // Looks from the end for the last run of free places and puts a_element at its start, or appends it when there is none.
    std::uint32_t AddLastEmpty(const NiPointer<T>& a_element);

    NiPointer<T>* base;        // 08
    std::uint16_t maxSize;     // 10
    std::uint16_t size;        // 12
    std::uint16_t filledSize;  // 14
    std::uint16_t growBy;      // 16
};
static_assert(sizeof(NiTArrayfa3e90<NiRefObject>) == 0x18, "NiTArrayfa3e90 size");

template <class T>
std::uint32_t NiTArrayfa3e90<T>::AddLastEmpty(const NiPointer<T>& a_element)
{
    if (a_element == NiPointer<T>(nullptr)) {
        return 0xFFFFFFFF;
    }
    if (filledSize < size) {
        std::uint16_t found = size;
        for (std::int16_t i = size - 1; i >= 0; --i) {
            if (base[i] == NiPointer<T>(nullptr)) {
                found = i;
            } else if (static_cast<std::int16_t>(found) != size) {
                break;
            }
        }
        const std::int32_t index = static_cast<std::int16_t>(found);
        if (index != size) {
            base[static_cast<std::int16_t>(found)] = a_element;
            ++filledSize;
            return index;
        }
    }
    return SetAtGrow(size, a_element);
}
