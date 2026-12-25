// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling body and declarations; community declarations through the included headers).
// Code origin: adapted from the sibling decompilation's body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldObject_b5db20: GUESS(low) STANDIN; the merged hkpWorldObject has no constructor from a shape
// hkpWorldObject_b5db20::hkpWorldObject_b5db20: CRASHLOGGER_PDB(59818@2026.10.24)
// m_world, m_userData, m_kCollidable, m_multiThreadCheck, m_name, m_properties, m_treeData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ShapeCollidable, OwnerCheck, EmptyName, NoProperties, CountedShape, AddReference, a_shape, a_motion, a_type: GUESS(low) STANDIN
// Adapted bodies: hkpWorldObject_b5db20::hkpWorldObject_b5db20, from the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/hkpworldobject.cpp:210 (hkpWorldObject::hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObjectInlineView.h"
#include "hkpWorldObject_b5dc00.h"

// A collision shape, down to its reference count.
class CountedShape : public hkReferencedObject
{
public:
    void AddReference() const;  // callee at 0xaa26b0
};

// The collidable as it is built from a shape.
struct ShapeCollidable : hkpLinkedCollidable
{
    ShapeCollidable(const CountedShape* a_shape, const void* a_motion, std::int32_t a_type);  // callee at 0xb5dca0
};

// The thread check starts out owned by no thread.
struct OwnerCheck : hkMultiThreadCheck
{
    OwnerCheck()
    {
        m_threadId = 0xFFFFFFF1;
        m_markCount = 0x8000;
    }
};

// The name starts out empty.
struct EmptyName : hkStringPtr
{
    EmptyName();  // callee at 0xaa76c0
};

// The property list starts out empty and owns no storage.
struct NoProperties : PropertyArray
{
    NoProperties()
    {
        data = nullptr;
        size = 0;
        capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }
};

// The world object with the constructor the merged header lacks.
class hkpWorldObject_b5db20 : public hkReferencedObjectInlineView
{
public:
    hkpWorldObject_b5db20(const CountedShape* a_shape, std::int32_t a_type);
    ~hkpWorldObject_b5db20() override;

    hkpWorld*       m_world;             // 10
    std::uint64_t   m_userData;          // 18
    ShapeCollidable m_kCollidable;       // 20
    OwnerCheck      m_multiThreadCheck;  // A0
    EmptyName       m_name;              // B0
    NoProperties    m_properties;        // B8
    std::uint64_t   m_treeData;          // C8
};
static_assert(offsetof(hkpWorldObject_b5db20, m_multiThreadCheck) == 0xA0, "multiThreadCheck offset");
static_assert(sizeof(hkpWorldObject_b5db20) == 0xD0, "world object size");
