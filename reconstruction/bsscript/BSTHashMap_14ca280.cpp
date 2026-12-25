// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original reconstruction; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14ca280 BSTHashMap<VMHandle, AttachedScriptArray>::Lookup
// CI hash: 0x14ca280 ?Lookup@?$BSTHashMap@_KV?$BSTSmallSharedArray@VAttachedScript@Internal@BSScript@@@@@@QEBA_NAEB_KAEAV?$BSTSmallSharedArray@VAttachedScript@Internal@BSScript@@@@@Z
// Adapted bodies: the lookup loop follows the merged unmapped/support/Map5414f0.cpp (Map5414f0::Find, 0x5414f0), itself adapted from Map7c82f0.cpp (MIT) and bssystem/UIntMap3df830_3df830.cpp (CC0-1.0); through the included headers BSTSmartPointer (:8, :13, :42, :59, :66, :107, :113, :166 and :178 of include/RE/B/BSTSmartPointer.h; an assignment and a reset share the new object before the old one is let go); AttachedScript copy constructor, operator=, destructor and get (include/RE/B/BSTPointerAndFlags.h:15, :25, :32 and :58; they keep the flag) from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
#include "BSTHashMap_14ca280.h"

// Copies out the value of a key; returns whether the key was there.
template <class Key, class T>
bool BSTHashMap<Key, T>::Lookup(const Key& a_key, T& a_value) const
{
    std::uint32_t hash;
    GetCRC32(hash, a_key);
    bool found = false;
    if (this->_entries) {
        const auto* entry = &this->_entries[hash & (this->_capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == a_key) {
                    a_value = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != this->_sentinel);
        }
    }
    return found;
}

template bool BSTHashMap<VMHandle, AttachedScriptArray>::Lookup(const VMHandle&, AttachedScriptArray&) const;
