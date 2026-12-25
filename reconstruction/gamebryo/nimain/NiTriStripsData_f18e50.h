// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: adapted from the merged twin 0xf19280 (reconstruction/unmapped/support/NiTriStripsData_f19280.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiTriStripsData_f18e50: STANDIN EXE_RTTI; the image names the class NiTriStripsData
// NiTriBasedGeomData_f18e50, DataGroup_f18e50: STANDIN GUESS(low)
// GetGroup, DecRefCount, refCount, NiFree, stripLengths, stripLists, unk00, unk08, unk1C, a_block: GUESS(low); as in the merged NiTriStripsData_f19280.h
#pragma once

#include <cstddef>
#include <cstdint>

// Frees a block taken from the general heap.
void NiFree(void* a_block);

// A block of memory that several data objects share.
class DataGroup_f18e50
{
public:
    ~DataGroup_f18e50();

    // Gives one reference back; the last one frees the group.
    void DecRefCount()
    {
        if (--refCount == 0) {
            delete this;
        }
    }

    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t refCount;     // 18
    std::uint32_t unk1C;        // 1C
};
static_assert(sizeof(DataGroup_f18e50) == 0x20, "DataGroup_f18e50 size");

class NiTriBasedGeomData_f18e50
{
public:
    virtual ~NiTriBasedGeomData_f18e50();

    DataGroup_f18e50* GetGroup();

    std::uint8_t unk08[0x70];  // 08
};
static_assert(sizeof(NiTriBasedGeomData_f18e50) == 0x78, "NiTriBasedGeomData_f18e50 size");

// Triangle strips and their lengths. The merged view of NiTriStripsData defines this destructor for its deleting form
// alone, so this unit keeps a view of its own.
class NiTriStripsData_f18e50 : public NiTriBasedGeomData_f18e50
{
public:
    ~NiTriStripsData_f18e50() override;  // compared: 0xf18e50

    std::uint16_t* stripLengths;  // 78
    std::uint16_t* stripLists;    // 80
};
static_assert(offsetof(NiTriStripsData_f18e50, stripLengths) == 0x78, "stripLengths offset");
static_assert(sizeof(NiTriStripsData_f18e50) == 0x88, "NiTriStripsData_f18e50 size");
