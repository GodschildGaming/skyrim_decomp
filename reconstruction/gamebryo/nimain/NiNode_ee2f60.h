// Source exposure: mixed (the pinned image listing; type descriptors; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiNode::ProcessClone: CRASHLOGGER_PDB(59818@2026.10.24); the map's name for 0xee2f60
// NiNode_ee2f60, NiCloningProcess_ee2f60: GUESS(low); partial views of NiNode and NiCloningProcess, which the tree declares elsewhere
// NiNode_ee2f60::ProcessClone, NiAVObject, NiAVObject::ProcessClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 1D
// childData, childCapacity, childFreeIdx: GUESS(low)
// CloneEntry, key, value, next, Contains, unk00, unk08, capacity, unk10, sentinel, unk20, entries, unk110, a_key, a_cloning, HashPointer_ce25f0, a_hash, VFunc00, VFunc01, VFunc02, VFunc03, VFunc04, VFunc05, VFunc06, VFunc07, VFunc08, VFunc09, VFunc0A, VFunc0B, VFunc0C, VFunc0D, VFunc0E, VFunc0F, VFunc10, VFunc11, VFunc12, VFunc13, VFunc14, VFunc15, VFunc16, VFunc17, VFunc18, VFunc19, VFunc1A, VFunc1B, VFunc1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/NiAVObject.h"

void HashPointer_ce25f0(std::uint32_t* a_hash, const NiAVObject* a_key);  // callee at 0xce25f0

// What a copy of an object tree keeps track of; it starts with the map from objects to their copies.
class NiCloningProcess_ee2f60
{
public:
    struct CloneEntry
    {
        const NiAVObject* key;    // 00
        NiAVObject*       value;  // 08
        CloneEntry*       next;   // 10
    };

    // Tells whether the object has a copy already.
    bool Contains(const NiAVObject* a_key) const
    {
        std::uint32_t hash;
        HashPointer_ce25f0(&hash, a_key);
        if (entries) {
            const CloneEntry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    std::uint64_t unk00;     // 00
    std::uint32_t unk08;     // 08
    std::uint32_t capacity;  // 0C
    std::uint64_t unk10;     // 10
    const CloneEntry* sentinel;  // 18
    std::uint64_t unk20;     // 20
    CloneEntry*   entries;   // 28
};
static_assert(offsetof(NiCloningProcess_ee2f60, entries) == 0x28, "entries offset");

class NiNode_ee2f60 : public NiAVObject
{
public:
    void ProcessClone(NiCloningProcess& a_cloning) override;  // 1D

    std::uint64_t unk110;         // 110
    NiAVObject**  childData;      // 118
    std::uint16_t childCapacity;  // 120
    std::uint16_t childFreeIdx;     // 122
};
static_assert(offsetof(NiNode_ee2f60, childFreeIdx) == 0x122, "childFreeIdx offset");
