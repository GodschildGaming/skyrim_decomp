// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkResourceHandle, hkContainerResourceMap: EXE_RTTI STANDIN; only what these functions need is declared
// Unk01, Unk02, Unk03, Unk04, Unk05, GetObject, GetObjectType, ResourceByName, Find, unk00, FindObject, resources: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkResourceHandle (hkResourceBase); hkContainerResourceMap (hkResourceMap)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkResourceHandle : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void* GetObject() const;
    virtual const void* GetObjectType() const;
};

// Finds a resource by its name.
class ResourceByName
{
public:
    hkResourceHandle* Find(const char* a_name, hkResourceHandle* a_default);  // callee at 0xab5ab0

    void* unk00;  // 00
};

class hkContainerResourceMap
{
public:
    virtual void* FindObject(const char* a_name, const void** a_typeOut);

    ResourceByName resources;  // 08
};
