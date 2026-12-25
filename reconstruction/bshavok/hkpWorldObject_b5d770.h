// Source exposure: mixed (the pinned image listing; community and sibling declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpProperty, hkpProperty::key, hkpProperty::value, hkpPropertyValue, hkpPropertyValue::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpWorldObject_b5d770, removeProperty, RemoveAt, a_key, a_data, a_index, removed, to, from, bytesLeft: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

#include "hkpWorldObject_b5dc00.h"

// The value kept with a property; no property reads as zero.
struct hkpPropertyValue
{
    hkpPropertyValue() {}
    explicit hkpPropertyValue(std::uint64_t a_data) : data(a_data) {}

    std::uint64_t data;  // 0
};

class hkpProperty
{
public:
    std::uint32_t    key;    // 00
    hkpPropertyValue value;  // 08
};
static_assert(sizeof(hkpProperty) == 0x10, "property size");

// The world object with the property function the merged header lacks.
class hkpWorldObject_b5d770 : public hkpWorldObject
{
public:
    hkpPropertyValue removeProperty(std::uint32_t a_key);
};
