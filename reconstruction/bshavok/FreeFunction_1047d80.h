// Source exposure: mixed (the pinned image listing; CrashLogger names; community headers; the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldObject, PropertyArray, m_properties: declared in bshavok/hkpWorldObject_b5dc00.h
// hkpProperty, hkpProperty::key, hkpProperty::alignmentPadding, hkpProperty::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HavokPropertyValue1047d80, HavokPropertyValue1047d80::data, GetProperty, GetHavokProperty: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "hkpWorldObject_b5dc00.h"

// The value of a property; empty when built.
struct HavokPropertyValue1047d80
{
    HavokPropertyValue1047d80() : data(nullptr) {}

    void* data;  // 00
};

// A value that is stored on a Havok object under a key.
class hkpProperty
{
public:
    std::uint32_t             key;               // 00
    std::uint32_t             alignmentPadding;  // 04
    HavokPropertyValue1047d80 value;             // 08
};
static_assert(sizeof(hkpProperty) == 0x10, "hkpProperty size");

// Returns the value stored under a key, or an empty value.
inline HavokPropertyValue1047d80 GetProperty(const PropertyArray& a_properties, std::uint32_t a_key)
{
    for (int i = 0; i < a_properties.size; ++i)
    {
        if (a_properties.data[i].key == a_key)
        {
            return a_properties.data[i].value;
        }
    }
    return HavokPropertyValue1047d80();
}

// Returns the value that a Havok object stores under a key; empty without an object.
HavokPropertyValue1047d80 GetHavokProperty(const hkpWorldObject* a_object, std::uint32_t a_key);
