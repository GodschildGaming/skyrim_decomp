// Source exposure: mixed (target listing; community declarations; permitted sibling reconstruction).
// Code origin: adapted Fallout 4 table-clearing body and target-checked declarations.
// Adapted bodies: BSAttachTechniques::KillAll and table clearing from the cited CC0 sibling.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_0_o2.cpp:1145
// BSAttachTechniques, BSAttachTechnique, BSFixedString, KillAll: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TechniqueEntry, TechniqueEntry::key, TechniqueEntry::value, TechniqueEntry::next, TechniqueTable, capacity, freeCount, lastFree, sentinel, allocator, entries, g_techniques, ReleaseTechnique, unk00: GUESS(low); our names for the sibling's hash-table parts and the observed release call
// BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once
#include <cstddef>
#include <cstdint>
class BSFixedString
{
public:
    ~BSFixedString();
    const char* data;
};
namespace BSAttachTechniques
{
class BSAttachTechnique;
void KillAll();
struct TechniqueEntry
{
    BSFixedString key;
    BSAttachTechnique* value;
    TechniqueEntry* next;
};
struct TechniqueTable
{
    unsigned unk00;
    unsigned capacity;
    unsigned freeCount;
    unsigned lastFree;
    TechniqueEntry* sentinel;
    std::uint64_t allocator;
    TechniqueEntry* entries;
};
static_assert(sizeof(TechniqueEntry) == 0x18, "TechniqueEntry size");
static_assert(offsetof(TechniqueTable, entries) == 0x20, "TechniqueTable::entries offset");
extern TechniqueTable g_techniques;
void ReleaseTechnique(const BSFixedString& key, BSAttachTechnique* const& value);
}
