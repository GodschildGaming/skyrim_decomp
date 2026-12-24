// Source exposure: mixed (the first base comes from the included header, which draws on community source and the pinned image listing; the rest from the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Filterb3ce30, Filterb3ce30::Filterb3ce30, Filterb3ce30::unk30, FilterBase10b3ce30, FilterBase18b3ce30, FilterBase20b3ce30, FilterBase28b3ce30: GUESS(low) STANDIN; only what the code uses is declared; the main declaration of hkpCollisionFilter does not fit this function, so a placeholder is used
// hkReferencedObjectInlineView: from bshavok/hkReferencedObjectInlineView.h, labelled there
#pragma once

#include <cstdint>
#include <cstddef>

#include "hkReferencedObjectInlineView.h"

// Four small polymorphic bases, one table each, with nothing but a destructor.
class FilterBase10b3ce30
{
public:
    virtual ~FilterBase10b3ce30() {}
};

class FilterBase18b3ce30
{
public:
    virtual ~FilterBase18b3ce30() {}
};

class FilterBase20b3ce30
{
public:
    virtual ~FilterBase20b3ce30() {}
};

class FilterBase28b3ce30
{
public:
    virtual ~FilterBase28b3ce30() {}
};

class Filterb3ce30 : public hkReferencedObjectInlineView,
                     public FilterBase10b3ce30,
                     public FilterBase18b3ce30,
                     public FilterBase20b3ce30,
                     public FilterBase28b3ce30
{
public:
    // Not compared: defined so that the compiler emits the vftable and, beside it, the deleting destructor.
    Filterb3ce30();

    // Deleting destructor in slot 00; every base destructor is inline.
    ~Filterb3ce30() override;  // compared: 0xb3ce30

    std::uint8_t unk30[0x18];  // 30
};
static_assert(sizeof(Filterb3ce30) == 0x48, "Filterb3ce30 size");
