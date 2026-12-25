// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, except the compared Clear, which GHashSetBase_de8370.h adapts from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StringKeyEntry, StringKey, StringKey::~StringKey, key, node, value: GUESS(low) STANDIN; the names of the two parts of an entry
// Valued120c0, Valued3f290, Valued3f290::~Valued3f290, unk00, unk08: GUESS(low) STANDIN; only the sizes of the values are known
// GASStringNode: declared and labelled in ASConstString_d36040.h
// GASValue: declared and labelled in GASValue_d0be30.h
// Adapted bodies: none in this header.
#pragma once

#include "ASConstString_d36040.h"
#include "GASValue_d0be30.h"
#include "GHashSetBase_de8370.h"

// Holds one reference to a script string.
class StringKey
{
public:
    ~StringKey() { node->Release(); }

    GASStringNode* node;  // 00
};

// A script value with the part that the merged declaration leaves out.
struct Valued120c0 : GASValue
{
    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Valued120c0) == 0x20, "Valued120c0 size");

struct Valued3f290
{
    ~Valued3f290();  // callee at 0xd40430, declared only

    std::uint64_t unk00[5];  // 00
};

// What each set stores: a string and what is found under it.
template <class T>
struct StringKeyEntry
{
    StringKey key;    // 00
    T         value;  // 08
};
