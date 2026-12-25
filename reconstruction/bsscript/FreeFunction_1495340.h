// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426f0000_8_f4.cpp:6
// Adapted bodies: none.
// SwapProperties1495340, a_first, a_second, NamedProperty1495340, name, info: GUESS(low) STANDIN
// PropertyName1495340: GUESS(low) STANDIN
// PropertyTypeInfo1495340, unk00, a_other: GUESS(low) STANDIN; a view of BSScript::PropertyTypeInfo
// BSFixedString: declared in bscore/BSFixedString.h
#pragma once

#include <cstdint>

#include "bscore/BSFixedString.h"

// What a script class declares about one property.
class PropertyTypeInfo1495340
{
public:
    PropertyTypeInfo1495340(const PropertyTypeInfo1495340& a_other);             // callee at 0x1496290
    ~PropertyTypeInfo1495340();                                                  // callee at 0x383dd0
    PropertyTypeInfo1495340& operator=(const PropertyTypeInfo1495340& a_other);  // callee at 0x14964b0

    std::uint64_t unk00[8];  // 00
};

// A string whose destructor is a function of its own, at 0x1c69f0.
class PropertyName1495340 : public BSFixedString
{
public:
    PropertyName1495340(const PropertyName1495340& a_other) : BSFixedString(a_other) {}
    ~PropertyName1495340() {}
    PropertyName1495340& operator=(const PropertyName1495340& a_other)
    {
        BSFixedString::operator=(a_other);
        return *this;
    }
};

struct NamedProperty1495340
{
    PropertyName1495340     name;  // 00
    PropertyTypeInfo1495340 info;  // 08
};
static_assert(sizeof(NamedProperty1495340) == 0x48, "PropertyInfo size");

void SwapProperties1495340(NamedProperty1495340& a_first, NamedProperty1495340& a_second);
