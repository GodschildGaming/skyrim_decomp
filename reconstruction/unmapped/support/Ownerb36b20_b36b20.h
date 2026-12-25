// Source exposure: mixed (the pinned image listing; community declarations through hkReferencedObject_aa26b0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerb36b20, Baseb36b20, RefHolderb36b20, kTypeb36b20, kUntaggedb36b20, unk08, unk10, unk18, unk20, unk28, a_arg1, a_arg2: GUESS(low) STANDIN; owner and roles unknown, only what the code uses is declared
// hkReferencedObject, AddReference, memSizeAndFlags, referenceCount: from bshavok/hkReferencedObject_aa26b0.h, labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/hkReferencedObject_aa26b0.h"

// The type number this class gives itself.
constexpr std::uint32_t kTypeb36b20 = 0x1C;

// The allocation size of an object that records none.
constexpr std::uint16_t kUntaggedb36b20 = 0xFFFF;

// Holds one referenced object.
class RefHolderb36b20
{
public:
    // Keeps the object and adds a reference to it.
    RefHolderb36b20(hkReferencedObject* a_arg1) :
        unk08(a_arg1)
    {
        unk08->AddReference();
    }
    virtual ~RefHolderb36b20();  // not reconstructed here

    hkReferencedObject* unk08;  // 08
};

// The start of a new referenced object: no recorded allocation size and one reference.
class Baseb36b20 : public hkReferencedObject
{
public:
    // Records no allocation size and takes one reference.
    Baseb36b20()
    {
        memSizeAndFlags = kUntaggedb36b20;
        referenceCount = 1;
    }
};

// An object that holds two referenced objects, the second through a container.
class Ownerb36b20 : public Baseb36b20
{
public:
    // guess: starts with no recorded allocation size and one reference, sets unk10 to 0 and unk18 to the type
    // number 0x1C, keeps both objects and takes a reference on each.
    Ownerb36b20(hkReferencedObject* a_arg1, hkReferencedObject* a_arg2);  // compared: 0xb36b20

    std::uint64_t       unk10;  // 10
    std::uint32_t       unk18;  // 18
    hkReferencedObject* unk20;  // 20
    RefHolderb36b20     unk28;  // 28
};
