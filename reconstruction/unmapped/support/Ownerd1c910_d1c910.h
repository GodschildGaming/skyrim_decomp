// Source exposure: mixed (the pinned image listing; through ObjectArray_d177d0.h, CommonLibSSE-NG declarations, CrashLogger PDB names and the sibling decompilation files cited in ObjectArray_d65710.h; through ASConstString_d36040.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, in the shape of the merged 0xd45370 (unmapped/support/Ownerd45370_d45370).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASStringNode: from thirdparty/scaleform/ASConstString_d36040.h, labelled there
// CollectedObjectd177d0, ScaleformReference, GMemory: from thirdparty/scaleform/ObjectArray_d177d0.h and the headers it includes, labelled there
// Ownerd1c910, Ownerd1c910::Cleard1c910, StringReferenced1c910, StringReferenced1c910::string, Noded1c910, Entryd1c910, Headerd1c910, name, unk08, object, next, node, entryCount, sizeMask, entries, table, kEmptyEntryd1c910: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/ASConstString_d36040.h"
#include "../../thirdparty/scaleform/ObjectArray_d177d0.h"

// Marks a slot that holds nothing.
constexpr std::int64_t kEmptyEntryd1c910 = -2;

// Holds one reference to a script string.
struct StringReferenced1c910
{
    // Gives the reference back.
    ~StringReferenced1c910() { string->Release(); }

    GASStringNode* string;  // 00
};

// A script object under a script string.
struct Noded1c910
{
    StringReferenced1c910                     name;    // 00
    std::uint64_t                             unk08;   // 08
    ScaleformReference<CollectedObjectd177d0> object;  // 10
};
static_assert(sizeof(Noded1c910) == 0x18, "Noded1c910 size");

// One slot of the table.
struct Entryd1c910
{
    std::int64_t next;  // 00
    Noded1c910   node;  // 08
};
static_assert(sizeof(Entryd1c910) == 0x20, "Entryd1c910 size");

// The table block that the owner points at; the slots follow the two counts.
struct Headerd1c910
{
    std::uint64_t entryCount;  // 00
    std::uint64_t sizeMask;    // 08
    Entryd1c910   entries[1];  // 10; the table holds sizeMask + 1 entries, declared here with one
};
static_assert(offsetof(Headerd1c910, entries) == 0x10, "Headerd1c910::entries offset");

class Ownerd1c910
{
public:
    void Cleard1c910();  // compared: 0xd1c910

    Headerd1c910* table;  // 00
};
