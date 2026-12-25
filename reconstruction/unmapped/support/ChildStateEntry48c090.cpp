// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/CustomActorPackageData_7b89e0.cpp (0x7b89e0), checked against the pinned image listing; the rest is original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x48c090 ChildStateEntry48c090::LoadGame
// CI hash: 0x48c090 ?LoadGame@ChildStateEntry48c090@@QEAAXPEAVLoadBuffer48c090@@PEAVCustomActorPackageData@@@Z
// Adapted bodies: the child part of the compared body, from its twin 0x7b89e0 (reconstruction/unmapped/support/CustomActorPackageData_7b89e0.cpp)
#include "ChildStateEntry48c090.h"

// Reads the number and the child's type name, creates the child through its factory and lets it load its own state.
void ChildStateEntry48c090::LoadGame(LoadBuffer48c090* a_buf, CustomActorPackageData* a_owner)
{
    a_buf->LoadDataEndian_637e70(&unk00, 4u, 4u);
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
