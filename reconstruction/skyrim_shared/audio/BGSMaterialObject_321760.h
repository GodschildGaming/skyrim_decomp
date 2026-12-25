// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public Fallout 3 sibling decompilation; Fallout 4 PDB names and the public New Vegas sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404b0000_1_f4_mbstarrayheap-bstarray.cpp:10
// NiObject::GetRTTI, NiObject::IsKindOf, NiProperty: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSMaterialObject, BGSMaterialObject::FILE_DATA, FILE_DATA::buffer, FILE_DATA::bufferSize, BGSMaterialObject::fileData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRTTI, NiStream, NiStream::Load2, NiStream::topObjects, NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMaterialObject::properties, NiRTTI::name, NiRTTI::baseRTTI, NiStream::a_buffer, NiStream::a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTLargeArray, NiTLargeArray::_data, NiTLargeArray::_capacity, NiTLargeArray::_freeIdx, NiTLargeArray::_size, NiTLargeArray::_growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMaterialObject::LoadFileData, PropertyPointer321760, PropertyArray321760, Clear, AsProperty, g_niPropertyRTTI: GUESS(low) STANDIN
// kLoadContext, ptr, unk000, unk008, unk278, a_base, a_object, a_rhs: GUESS(low) STANDIN
// AutoMemContext, NiRefObject, NiPointer, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: declared in the included headers
// Adapted bodies: IsKindOf is treated as adapted; the sources below have a body of the same shape.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_o2.cpp:3285
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_e_o2.cpp:986
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTArray_3aa130.h"
#include "../../gamebryo/nimain/NiPointer.h"

struct NiRTTI
{
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 02

    // True when the object's class is a_base or derives from it.
    bool IsKindOf(const NiRTTI& a_base) const
    {
        for (const NiRTTI* rtti = GetRTTI(); rtti; rtti = rtti->baseRTTI) {
            if (rtti == &a_base) {
                return true;
            }
        }
        return false;
    }
};

class NiProperty : public NiObject
{
};

extern const NiRTTI g_niPropertyRTTI;  // data at 0x331c6b8

// The object as a property; null when it is not one.
inline NiProperty* AsProperty(NiObject* a_object)
{
    return a_object && a_object->IsKindOf(g_niPropertyRTTI) ? static_cast<NiProperty*>(a_object) : nullptr;
}

template <class T>
class NiTLargeArray
{
public:
    virtual ~NiTLargeArray();

    T*            _data;        // 08
    std::uint32_t _capacity;    // 10
    std::uint32_t _freeIdx;     // 14
    std::uint32_t _size;        // 18
    std::uint32_t _growthSize;  // 1C
};
static_assert(sizeof(NiTLargeArray<void*>) == 0x20, "NiTLargeArray size");

// Reads and writes object files.
class NiStream
{
public:
    NiStream();                                                      // callee at 0xee3980
    virtual ~NiStream();                                             // 00, callee at 0xee3be0
    virtual void Unk01();                                            // 01
    virtual bool Load2(const char* a_buffer, std::uint64_t a_size);  // 02, callee at 0xee4230

    std::uint8_t                       unk008[0x250];  // 008
    NiTLargeArray<NiPointer<NiObject>> topObjects;     // 258
    std::uint8_t                       unk278[0x3A8];  // 278
};
static_assert(offsetof(NiStream, topObjects) == 0x258, "NiStream object list offset");
static_assert(sizeof(NiStream) == 0x620, "NiStream size");

// Holds one reference to a property. The copy sets its pointer again after it took the reference.
class PropertyPointer321760
{
public:
    PropertyPointer321760(NiProperty* a_object) : ptr(a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
    }

    PropertyPointer321760(const PropertyPointer321760& a_rhs) : ptr(a_rhs.ptr)
    {
        NiProperty* const object = a_rhs.ptr;
        if (object) {
            object->IncRefCount();
        }
        ptr = object;
    }

    ~PropertyPointer321760()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiProperty* ptr;  // 00
};

// The counted properties of a material object.
class PropertyArray321760 : public BSTArray<PropertyPointer321760, BSTArrayHeapAllocator>
{
public:
    // Releases every property and gives the block back.
    void Clear()
    {
        PropertyPointer321760* item = static_cast<PropertyPointer321760*>(QBuffer());
        if (item) {
            const std::uint32_t count = iSize;
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~PropertyPointer321760();
                ++item;
            }
            Deallocate();
            iSize = 0;
        }
    }
};
static_assert(sizeof(PropertyArray321760) == 0x18, "PropertyArray321760 size");

class BGSMaterialObject
{
public:
    // One object file kept in memory.
    struct FILE_DATA
    {
        char*         buffer;      // 00
        std::uint32_t bufferSize;  // 08
    };
    static_assert(sizeof(FILE_DATA) == 0x10, "FILE_DATA size");

    // Reads the properties back from the object files the form keeps in memory.
    void LoadFileData();

    std::uint8_t                               unk000[0x88];  // 00
    PropertyArray321760                        properties;    // 88
    BSTArray<FILE_DATA, BSTArrayHeapAllocator> fileData;      // A0
};
static_assert(offsetof(BGSMaterialObject, fileData) == 0xA0, "BGSMaterialObject file list offset");
static_assert(sizeof(BGSMaterialObject) == 0xB8, "BGSMaterialObject size");
