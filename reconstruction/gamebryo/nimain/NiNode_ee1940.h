// Source exposure: mixed (the pinned image listing; type descriptors; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiNode::ctor: CRASHLOGGER_PDB(59818@2026.10.24); the map's name for 0xee1940
// NiNode_ee1940, NiAVObject_ee1940: GUESS(low); partial views of NiNode and NiAVObject, which the tree declares elsewhere
// NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// NiTArray_ee1940, NiTObjectArray_ee1940: GUESS(low); partial views of NiTArray and NiTObjectArray
// _data, _capacity, _freeIdx, _size, _growthSize, children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NewElements, a_capacity, a_growthSize, a_count, a_childCapacity, kChildGrowth: GUESS(low)
#pragma once

#include <cstdint>

#include "declarations/NiAVObject.h"

// The shared NiAVObject with its constructor and destructor declared as functions of their own.
class NiAVObject_ee1940 : public NiAVObject
{
public:
    NiAVObject_ee1940();            // callee at 0xee10b0
    ~NiAVObject_ee1940() override;  // 00
};

// The arrays of the engine: a pointer to the elements and four short counters.
template <class T>
class NiTArray_ee1940
{
public:
    // Makes room for the elements; none are in use yet.
    NiTArray_ee1940(std::uint16_t a_capacity, std::uint16_t a_growthSize)
    {
        _capacity = a_capacity;
        _growthSize = a_growthSize;
        _freeIdx = 0;
        _size = 0;
        if (a_capacity) {
            _data = NewElements(a_capacity);
        } else {
            _data = nullptr;
        }
    }
    virtual ~NiTArray_ee1940();  // 00

    static T* NewElements(std::uint16_t a_count);  // callee at 0xee3470

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

template <class T>
class NiTObjectArray_ee1940 : public NiTArray_ee1940<T>
{
public:
    // Passes both numbers on.
    NiTObjectArray_ee1940(std::uint16_t a_capacity, std::uint16_t a_growthSize) : NiTArray_ee1940<T>(a_capacity, a_growthSize) {}
    ~NiTObjectArray_ee1940() override;  // 00
};

class NiNode_ee1940 : public NiAVObject_ee1940
{
public:
    static constexpr std::uint16_t kChildGrowth = 1;

    explicit NiNode_ee1940(std::uint32_t a_childCapacity);  // compared: 0xee1940
    ~NiNode_ee1940() override;                              // 00

    NiTObjectArray_ee1940<NiAVObject_ee1940*> children;  // 110
};
static_assert(sizeof(NiNode_ee1940) == 0x128, "NiNode_ee1940 size");
