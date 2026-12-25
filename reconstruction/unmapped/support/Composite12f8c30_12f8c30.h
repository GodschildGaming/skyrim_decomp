// Source exposure: mixed (the pinned image listing; names from the included merged headers, labelled there).
// Code origin: from the pinned image listing; the empty constructor of Composite1460280 is repeated from its merged unit.
// SPDX-License-Identifier: CC0-1.0
// Composite12f8c30, Composite12f8c30::Composite12f8c30: GUESS(low) STANDIN; a partial view, only the constructor and the tables it sets are known
// Composite1460280, Composite1460280::Composite1460280, CompositeMid1460280, CompositeBase1460280, MemberE01460280, MemberE81460280, ElemE81460280: from the included header, labelled there
#pragma once

#include "Composite1460280.h"

// The merged unit Composite1460280.cpp matches the separate copy of this constructor; here it is part of the
// constructor of the derived class. It builds the base, the member at 0xE0 and the member at 0xE8.
inline Composite1460280::Composite1460280()
{
}

// A class derived from the merged Composite1460280, with tables of its own (0x1ae6538 and 0x1ae6588). The merged
// Owner1386b48.h describes both in one class, Owner1386b48LockedComposite.
class Composite12f8c30 : public Composite1460280
{
public:
    // Constructs the base with its members; adds no member of its own.
    Composite12f8c30();  // compared: 0x12f8c30
};
static_assert(sizeof(Composite12f8c30) == sizeof(Composite1460280), "Composite12f8c30 adds no members");
