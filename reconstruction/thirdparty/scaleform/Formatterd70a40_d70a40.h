// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations, through GHashSetBase_de8370.h).
// Code origin: Clear comes from GHashSetBase_de8370.h, which adapts it from CommonLibSSE-NG; the classes are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GHashSetBase::Clear, through GHashSetBase_de8370.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT).
// FormatterBased70a40, FormatterBased70a40::~FormatterBased70a40, FormatterBased70a40::Slot01, Formatterd70a40, Formatterd70a40::Formatterd70a40, Formatterd70a40::unk08, Formatterd70a40::unk10, Formatterd70a40::unk18, Formatterd70a40::values, Formatterd70a40::unk28, Formatterd70a40::unk30, Formatterd70a40::unk38, Formatterd70a40::unk40: GUESS(low) STANDIN; the image has no type information for the tables, and the class sits near the functions CrashLogger names Scaleform::MsgFormat and Scaleform::ResourceFormatter
// Valued70a40, Valued70a40::unk00: GUESS(low) STANDIN; what the set stores is not known, only its size
// ValueSetd70a40, ValueSetd70a40::~ValueSetd70a40: GUESS(low) STANDIN; a set that empties itself when it goes
#pragma once

#include "GHashSetBase_de8370.h"
#include <cstddef>

// What the set stores.
struct Valued70a40
{
    std::uint64_t unk00[4];  // 00
};
static_assert(sizeof(GHashsetEntry<Valued70a40>) == 0x28, "the size of an entry of the set");

// A set that empties itself when it goes.
struct ValueSetd70a40 : public GHashSetBase<Valued70a40>
{
    // Frees the table.
    ~ValueSetd70a40() { Clear(); }
};

// The interface, with its table at 0x1a2cf50.
class FormatterBased70a40
{
public:
    // Nothing to clean up.
    virtual ~FormatterBased70a40() {}  // 00
    virtual void Slot01();             // 01
};

// Its table is at 0x1a2d290; the class has more virtual functions than are declared here.
class Formatterd70a40 : public FormatterBased70a40
{
public:
    Formatterd70a40();

    std::uint64_t  unk08;   // 08
    std::uint64_t  unk10;   // 10
    std::uint64_t  unk18;   // 18
    ValueSetd70a40 values;  // 20
    std::uint64_t  unk28;   // 28
    std::uint64_t  unk30;   // 30
    std::uint64_t  unk38;   // 38
    std::uint64_t  unk40;   // 40
};
static_assert(offsetof(Formatterd70a40, values) == 0x20, "values offset");
static_assert(sizeof(Formatterd70a40) == 0x48, "the size the deleting destructor gives");
