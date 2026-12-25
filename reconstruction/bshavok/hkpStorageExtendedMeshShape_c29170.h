// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkArray.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// hkpStorageExtendedMeshShape, hkpExtendedMeshShape: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// ShapePartc29170, ContainerPartc29170, StorageArrayc29170, unk08, unk28, unk150, unk160, a_radius, a_numBits: GUESS(low) STANDIN; the two table-bearing bases and the elements of the arrays are not modelled
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"

// An array that starts empty and owns no memory.
struct StorageArrayc29170 : hkArray<void>
{
    StorageArrayc29170()
    {
        _data = nullptr;
        _size = 0;
        _capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }
};

// The shape side of the mesh, with the first table.
class ShapePartc29170
{
public:
    virtual ~ShapePartc29170();

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(ShapePartc29170) == 0x20, "the second table follows at 0x20");

// The child-shape side of the mesh, with the second table.
class ContainerPartc29170
{
public:
    virtual ~ContainerPartc29170();
};

class hkpExtendedMeshShape : public ShapePartc29170, public ContainerPartc29170
{
public:
    hkpExtendedMeshShape(float a_radius, std::int32_t a_numBits);  // callee at 0xc56dc0
    ~hkpExtendedMeshShape() override;

    std::uint8_t unk28[0x128];  // 28
};
static_assert(sizeof(hkpExtendedMeshShape) == 0x150, "hkpExtendedMeshShape size");

// The extended mesh that also owns the storage of its parts.
class hkpStorageExtendedMeshShape : public hkpExtendedMeshShape
{
public:
    hkpStorageExtendedMeshShape(float a_radius, std::int32_t a_numBits);  // compared: 0xc29170
    ~hkpStorageExtendedMeshShape() override;

    StorageArrayc29170 unk150;  // 150
    StorageArrayc29170 unk160;  // 160
};
static_assert(sizeof(hkpStorageExtendedMeshShape) == 0x170, "hkpStorageExtendedMeshShape size");
