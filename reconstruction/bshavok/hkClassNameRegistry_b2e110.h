// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkClassNameRegistry: EXE_RTTI
// Unk01, Unk02, Unk03, GetClassByName, GetClasses, Unk06, RegisterClass, Unk08, MergeRegistry, MergeMap, unk10, map: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "ClassRegistryMap_b2e110.h"

class hkClassNameRegistry : public hkReferencedObject
{
public:
    virtual void        Unk01();
    virtual void        Unk02();
    virtual void        Unk03();
    virtual const void* GetClassByName(const void* a_name) const;
    virtual void        GetClasses(hkArray<const void*>& a_classesOut) const;
    virtual void        Unk06();
    virtual void        RegisterClass(const void* a_class, const char* a_name);
    virtual void        Unk08();
    virtual void        MergeRegistry(const hkClassNameRegistry& a_other);
    virtual void        MergeMap(const ClassRegistryMap& a_map);

    std::uint8_t     unk10[0x8];  // 10
    ClassRegistryMap map;         // 18
};
