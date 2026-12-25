// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers; locations in the FO4 sibling, reported by the origin check and not opened while drafting).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies; the array comes from the included header.
// Adapted bodies: GFxValue::GFxValue(const GFxValue&) from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:525 with AcquireManagedValue at :1000 written in place, and GFxValue::IsManaged after IsManagedValue at :995 (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// unk0C, a_other: GUESS(low) STANDIN; only what the compared function shows is known
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::ObjectAddRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue::kManagedBit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; a mask there, here the index of its bit
// GFxValue::IsManaged, GFxValue::objectInterface, GFxValue::type, GFxValue::value, the parameters: GUESS(low); the names of bsscaleform/GFxValue.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140af0000_a_o2.cpp:198 resembles GFxValue::IsManaged (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "BSTArray_ce0a20.h"

#include <cstdint>

// A script value. A managed one holds a reference that its object interface counts. bsscaleform/GFxValue.h has the destructor only.
class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        void ObjectAddRef(GFxValue* a_value, void* a_object);  // callee at 0xcf6830, declared only
    };

    static constexpr std::uint32_t kManagedBit = 6;

    GFxValue(const GFxValue& a_other) :
        objectInterface(nullptr),
        type(a_other.type),
        value(a_other.value)
    {
        if (a_other.IsManaged()) {
            objectInterface = a_other.objectInterface;
            objectInterface->ObjectAddRef(this, value);
        }
    }

    ~GFxValue();  // declared only

    bool IsManaged() const { return ((type >> kManagedBit) & 1) != 0; }

    ObjectInterface* objectInterface;  // 00
    std::uint32_t    type;             // 08
    std::uint32_t    unk0C;            // 0C
    void*            value;            // 10
};
static_assert(sizeof(GFxValue) == 0x18, "the step between two elements");
