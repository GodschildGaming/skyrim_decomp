// Source exposure: mixed (community declarations; names from the 2013 linker map; the pinned image listing).
// Code origin: declarations and two inline helpers from the pinned image listing; the template body comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::Object, BSScript::Object::IncRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial declaration, as in merged bsscript/Object_11754d0.h
// Function385410: from the merged header FreeFunction_385410.h, labelled there; it gives back a reference and frees the object with the last one
// AcquireReference, ReleaseReference, Hash, IsEqual: GUESS(low)
#pragma once

#include <cstdint>

#include "BSTHashMapBase_bddec0.h"
#include "FreeFunction_385410.h"

// The 64-bit keys are hashed and compared by value.
template <>
struct BSTScatterTableDefaultHashPolicy<std::uint64_t>
{
    // Gives the checksum of the key's eight bytes.
    static std::uint32_t Hash(const std::uint64_t& a_key)
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, a_key);
        return hash;
    }

    // Tells whether two keys are the same.
    static bool IsEqual(const std::uint64_t& a_lhs, const std::uint64_t& a_rhs) { return a_lhs == a_rhs; }
};

namespace BSScript
{
    // Declared here because the merged Object_11754d0.h brings a memory manager that conflicts with the one of the map header.
    class Object
    {
    public:
        void IncRef();  // callee at 0x148eeb0
    };
}

// Takes one more reference; the object's own function guards its count. Accepts null.
template <>
inline void AcquireReference(BSScript::Object* a_object)
{
    if (a_object) {
        a_object->IncRef();
    }
}

// Gives one reference back; the callee accepts null.
template <>
inline void ReleaseReference(BSScript::Object* a_object)
{
    Function385410(a_object);
}
