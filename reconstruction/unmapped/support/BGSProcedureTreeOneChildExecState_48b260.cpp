// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/CustomActorPackageData_7b89e0.cpp (0x7b89e0), checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x48b260 BGSProcedureTreeOneChildExecState::LoadGame
// CI hash: 0x48b260 ?LoadGame@BGSProcedureTreeOneChildExecState@@UEAAXPEAVPackageLoadBuffer@@PEAVCustomActorPackageData@@@Z
// Adapted bodies: the compared body, from its twin 0x7b89e0 (reconstruction/unmapped/support/CustomActorPackageData_7b89e0.cpp)
#include "BGSProcedureTreeOneChildExecState_48b260.h"

// Reads the child's type name, creates the child through its factory and lets it load its own state.
void BGSProcedureTreeOneChildExecState::LoadGame(PackageLoadBuffer* a_buf, CustomActorPackageData* a_owner)
{
    PackageSubData* created = nullptr;
    PackageFixedString typeName;
    a_buf->ReadTypeName(&typeName);
    PackageFactoryMap* map = GetPackageFactoryMap();
    std::uint32_t hash;
    HashPackageKey(&hash, typeName.data);
    if (map->entries != nullptr) {
        const PackageFactoryEntry* entry = &map->entries[hash & (map->capacity - 1U)];
        if (entry->next != nullptr) {
            PackageSubDataFactory* factory = nullptr;
            bool found = false;
            do {
                if (entry->key == typeName.data) {
                    factory = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != map->sentinel);
            if (factory != nullptr) {
                created = factory->Create();
            }
        }
    }
    child = created;
    if (created != nullptr) {
        created->LoadGame(a_buf, a_owner);
    }
}
