// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; a location in the FO3 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction written from the pinned image listing; declarations from CommonLibSSE-NG; the bodies named under "Adapted bodies" are adapted from it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkVector4, quad, hkArray, hkRefPtr, _ptr, _data, _size, _capacityAndFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, only what a constructor needs
// hkEnum8, hkEnum32, _storage: STANDIN GUESS(low); after the CommonLibSSE-NG hkEnum, for one-byte and four-byte enumerators
// Adapted bodies: the hkVector4 constructors and operator= are similar to CommonLibSSE-NG@b93280e src/RE/H/hkVector4.cpp, the hkRefPtr constructors to include/RE/H/hkRefPtr.h and the hkArray constructor to include/RE/H/hkArray.h (MIT).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/animation/animation/rig/hkaskeletonutils.cpp:608 resembles hkVector4::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// addReference, a_value: GUESS(low)
// a_x, a_y, a_z, a_w, a_ptr, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The Havok value types that the constructors of behavior and physics classes start with.
#pragma once

#include <cstdint>
#include <intrin.h>

// Four floats in one register. The intrinsics are the community declaration's own way to fill and hold it.
struct hkVector4
{
    hkVector4() {}
    // Fills the four lanes at once.
    hkVector4(float a_x, float a_y, float a_z, float a_w) : quad(_mm_setr_ps(a_x, a_y, a_z, a_w)) {}
    hkVector4(const hkVector4& a_rhs) : quad(a_rhs.quad) {}
    hkVector4& operator=(const hkVector4& a_rhs)
    {
        quad = a_rhs.quad;
        return *this;
    }

    __m128 quad;  // 00
};

// An empty array; the top bit of the capacity says that the array does not own its data.
template <class T>
struct hkArray
{
    hkArray() :
        _data(nullptr),
        _size(0),
        _capacityAndFlags(static_cast<std::int32_t>(0x80000000u))
    {}

    T*           _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};

// A counted pointer: empty at first, or holding a reference to what it is given.
template <class T>
struct hkRefPtr
{
    hkRefPtr() : _ptr(nullptr) {}
    hkRefPtr(T* a_ptr) : _ptr(a_ptr)
    {
        if (a_ptr) {
            a_ptr->addReference();
        }
    }
    hkRefPtr(const hkRefPtr& a_rhs)
    {
        if (a_rhs._ptr) {
            a_rhs._ptr->addReference();
        }
        _ptr = a_rhs._ptr;
    }

    T* _ptr;  // 00
};

// An enumerator stored in one byte.
struct hkEnum8
{
    hkEnum8(std::int8_t a_value) : _storage(a_value) {}

    std::int8_t _storage;  // 00
};

// An enumerator stored in four bytes.
struct hkEnum32
{
    hkEnum32(std::int32_t a_value) : _storage(a_value) {}

    std::int32_t _storage;  // 00
};
