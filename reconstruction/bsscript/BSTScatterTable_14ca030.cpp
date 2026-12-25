// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: adapted from the twin named below; the value handling comes from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x14ca030 BSTScatterTable_14ca030::Find
// CI hash: 0x14ca030 ?Find@BSTScatterTable_14ca030@@QEBA_NAEB_KAEAI@Z
// Adapted bodies: the compared body, from its twin 0xef4a40 (reconstruction/gamebryo/nimain/BSFlattenedBoneTree_ef4a40.cpp).
#include "BSTScatterTable_14ca030.h"

// Looks a_key up and writes its number to a_value; tells whether the key was found.
bool BSTScatterTable_14ca030::Find(const std::uint64_t& a_key, std::uint32_t& a_value) const
{
    std::uint32_t hash;
    CRC32Calculator::SizeOf64(hash, a_key);

    bool found = false;
    if (entries) {
        const BSTScatterTableEntry_14ca030* entry = &entries[(capacity - 1) & hash];
        if (entry->next) {
            do {
                if (entry->key == a_key) {
                    a_value = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != sentinel);
        }
    }
    return found;
}
