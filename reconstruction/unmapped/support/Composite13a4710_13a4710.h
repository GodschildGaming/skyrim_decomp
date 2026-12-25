// Source exposure: mixed (the pinned image listing; names from the included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Composite13a4710, CompositeMid13a4710, MemberE013a4710, ElemE013a4710: GUESS(low) STANDIN; partial views, only the constructors and the tables they set are known
// Composite13a4710::Composite13a4710, ElemE013a4710::ElemE013a4710, ElemE013a4710::~ElemE013a4710, ElemE013a4710::unk00, MemberE013a4710::Slot00, MemberE013a4710::unk08, MemberE013a4710::elems, CompositeMid13a4710::unkE0: GUESS(low)
// CompositeBase1460280, CompositeMidBase1460280, MemberE8Base1460280: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Composite1460280.h"

// One list of the member at 0xE0. The merged Obj1309fe0 is a view of it from its constructor.
struct ElemE013a4710
{
    ElemE013a4710();   // callee at 0x1309fe0, declared only
    ~ElemE013a4710();  // callee at 0x130a340, declared only

    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(ElemE013a4710) == 0x18, "ElemE013a4710 is 0x18 bytes");

// Two lists behind a table. Table: 0x1ae8830.
class MemberE013a4710 : public MemberE8Base1460280
{
public:
    virtual void Slot00();

    std::int32_t  unk08 = 0;  // 08
    ElemE013a4710 elems[2];   // 10
};
static_assert(offsetof(MemberE013a4710, unk08) == 0x08, "unk08 sits at 0x08");
static_assert(offsetof(MemberE013a4710, elems) == 0x10, "elems sits at 0x10");

// The class whose tables, 0x1ae8860 and 0x1ae88b0, the constructor sets before it builds the member at 0xE0.
class CompositeMid13a4710 : public CompositeBase1460280, public CompositeMidBase1460280
{
public:
    MemberE013a4710 unkE0;  // E0
};
static_assert(offsetof(CompositeMid13a4710, unkE0) == 0xE0, "unkE0 sits at 0xE0");

// A class derived from it with tables of its own, 0x1ae88c0 and 0x1ae8910. The merged Object130a390.h describes both in
// one class, BufferedComposite130a390.
class Composite13a4710 : public CompositeMid13a4710
{
public:
    // Constructs the bases and the member at 0xE0; adds no member of its own.
    Composite13a4710();  // compared: 0x13a4710
};
static_assert(sizeof(Composite13a4710) == 0x120, "Composite13a4710 size");
