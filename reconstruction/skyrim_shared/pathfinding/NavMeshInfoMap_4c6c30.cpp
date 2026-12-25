// Source exposure: mixed (the pinned image listing; through NavMeshInfoMap_4c6b60.h, CrashLogger PDB names and CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4c6c30 NavMeshInfoMap_4c6c30::GetInteriorCellInfos
// CI hash: 0x4c6c30 ?GetInteriorCellInfos@NavMeshInfoMap_4c6c30@@QEAAPEAVBSNavmeshInfo@@PEBUCellFormView@@@Z
// Adapted bodies: the lookup, from 0x4c6b60 (skyrim_shared/pathfinding/NavMeshInfoMap_4c6b60.cpp).
#include "NavMeshInfoMap_4c6c30.h"

// Looks up, under the read lock, what the map holds for the form ID of a cell; null without a cell or
// an entry.
BSNavmeshInfo* NavMeshInfoMap_4c6c30::GetInteriorCellInfos(const CellFormView* a_cell)
{
    BSReadLockGuard guard(mapLock);

    BSNavmeshInfo* result = nullptr;
    if (a_cell) {
        const std::uint64_t key = a_cell->formID;
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, key);

        NavMeshInfoMapEntry64* entries = ckNavMeshInfoMap.entries;
        if (entries) {
            NavMeshInfoMapEntry64* entry = &entries[(ckNavMeshInfoMap.capacity - 1) & hash];
            if (entry->next) {
                do {
                    if (entry->key == key) {
                        result = entry->value;
                        break;
                    }
                    entry = entry->next;
                } while (entry != ckNavMeshInfoMap.sentinel);
            }
        }
    }
    return result;
}
