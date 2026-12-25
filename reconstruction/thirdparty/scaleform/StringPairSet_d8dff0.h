// Source exposure: mixed (the pinned image listing; through StringPairHolderd8fa00_d8fa00.h, CommonLibSSE-NG declarations).
// Code origin: adapted (Clear) from the CommonLibSSE-NG body cited below, by way of GHashSetBase_de8370.h, and checked against the pinned image listing; the entry comes from StringPairHolderd8fa00_d8fa00.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StringPairSet, StringPairTable, kEmptyMarker, GetEntry, lastIndex: GUESS(low) STANDIN; the owner of the set is not known
// Clear, table, entryCount, sizeMask, a_index, i: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the set declared there
// StringPairHolderd8fa00, g_globalHeap3275ae0: declared and labelled in the included header
// Adapted bodies: StringPairSet::Clear from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (GHashSetBase::Clear, MIT).
#pragma once

#include "StringPairHolderd8fa00_d8fa00.h"

// The head of a set's memory; the entries follow it, sizeMask + 1 of them.
struct StringPairTable
{
    std::uint64_t entryCount;  // 00
    std::uint64_t sizeMask;    // 08
};

// A set whose entries hold two strings each.
class StringPairSet
{
public:
    static constexpr std::int64_t kEmptyMarker = -2;

    // Finds an entry by its place in the table.
    StringPairHolderd8fa00& GetEntry(std::uint64_t a_index) { return reinterpret_cast<StringPairHolderd8fa00*>(table + 1)[a_index]; }

    void Clear();  // compared: 0xd8dff0

    StringPairTable* table;  // 00
};
