// Source exposure: mixed (sibling source fnv_decomp; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the helpers SetSize and SetAt and the compared grow-and-store function are adapted from the
// sibling array template listed below; stand-in types and other names are ours. The shape follows the merged unit unmapped/support/FreeFunction_f6a790.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiTArray.h:93
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiTArray.h:114
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00bc0000_o2.cpp:7759
// Labels: v2
// i, oldBase, a_newSize: GUESS(low)
// SetSize, SetAt: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// 0xf230c0 Functionf230c0
// Adapted bodies: SetSize, SetAt and Functionf230c0, from the SetSize, SetAt and SetAtGrow of the sibling template above
// CI hash: 0xf230c0 ?Functionf230c0@@YAIPEAUArrayf230c0@@IAEBQEAX@Z
#include "FreeFunction_f230c0.h"

namespace
{
    // Moves the slots to a new block of the given capacity and drops the slots past it.
    inline void SetSize(Arrayf230c0* a_this, std::uint32_t a_newSize)
    {
        if (a_newSize == a_this->maxSize) {
            return;
        }
        std::uint16_t i;
        if (a_newSize < a_this->size) {
            for (i = static_cast<std::uint16_t>(a_newSize); i < a_this->size; ++i) {
                if (a_this->base[i] != nullptr) {
                    a_this->base[i] = nullptr;
                    --a_this->elemCount;
                }
            }
            a_this->size = static_cast<std::uint16_t>(a_newSize);
        }

        void** oldBase = a_this->base;
        a_this->maxSize = static_cast<std::uint16_t>(a_newSize);
        if (a_newSize != 0) {
            a_this->base = static_cast<void**>(Function156aca0(static_cast<std::uint32_t>(a_this->maxSize * sizeof(void*))));
            for (i = 0; i < a_this->size; ++i) {
                a_this->base[i] = oldBase[i];
            }
            for (i = a_this->size; i < a_this->maxSize; ++i) {
                a_this->base[i] = nullptr;
            }
        } else {
            a_this->base = nullptr;
        }
        Function156ad00(oldBase);
    }

    // Writes one slot and keeps the used and occupied counts.
    inline std::uint32_t SetAt(Arrayf230c0* a_this, std::uint32_t a_index, void* const& a_element)
    {
        if (a_index >= a_this->size) {
            a_this->size = static_cast<std::uint16_t>(a_index + 1);
            if (a_element != nullptr) {
                ++a_this->elemCount;
            }
        } else {
            if (a_element != nullptr) {
                if (a_this->base[a_index] == nullptr) {
                    ++a_this->elemCount;
                }
            } else {
                if (a_this->base[a_index] != nullptr) {
                    --a_this->elemCount;
                }
            }
        }
        a_this->base[a_index] = a_element;
        return a_index;
    }
}

// Stores a pointer at an index, first growing the array when the index is past its capacity, and returns the index.
std::uint32_t Functionf230c0(Arrayf230c0* a_this, std::uint32_t a_index, void* const& a_element)
{
    if (a_index >= a_this->maxSize) {
        SetSize(a_this, a_index + a_this->growBy);
    }
    return SetAt(a_this, a_index, a_element);
}
