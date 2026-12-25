// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: the array destructor is adapted from the cited CommonLibSSE-NG bodies and checked against the pinned image listing; the rest is written from that listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ScaleformArray::~ScaleformArray from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:26 (GArrayDataBase::~GArrayDataBase, MIT), ScaleformArray::DestructArray from include/RE/G/GConstructorMov.h:54 (GConstructorMov::DestructArray, MIT), its loop spelled as in the merged thirdparty/scaleform/Arraye250e0.h (MIT).
// ScaleformArray: GUESS(low) STANDIN; GArrayDataBase of CommonLibSSE-NG with its allocator and its size policy written out
// DestructArray, data, size, capacity, a_ptr, a_count, i: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FunctionArgumentd16340, FunctionArgumentd16340::unk00, FunctionArgumentd16340::name: GUESS(low) STANDIN; the destructor CrashLogger names GASAsFunctionObject::dtor destroys an array of these, so they are probably the named arguments of a script function
// GASStringNode, GASStringNode::Release: from thirdparty/scaleform/ASConstString_d36040.h; GMemoryHeap, g_globalHeap: from bsscaleform/GMemoryHeap.h; labelled there
#pragma once

#include "../../bsscaleform/GMemoryHeap.h"
#include "ASConstString_d36040.h"
#include <cstddef>
#include <cstdint>

// A growable array whose storage comes from the Scaleform heap.
template <class T>
struct ScaleformArray
{
    // Destroys the elements, the last one first, and frees the storage.
    ~ScaleformArray()
    {
        DestructArray(data, size);
        g_globalHeap->Free(data);  // the heap is at 0x3275ae0
    }

    // Destroys a_count elements from a_ptr on, the last one first.
    static void DestructArray(T* a_ptr, std::size_t a_count)
    {
        a_ptr += a_count - 1;
        for (std::size_t i = 0; i < a_count; ++i) {
            a_ptr->~T();
            --a_ptr;
        }
    }

    T*          data;      // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};

// Probably one named argument of a script function.
struct FunctionArgumentd16340
{
    // Gives the name back.
    ~FunctionArgumentd16340() { name->Release(); }

    std::uint64_t  unk00;  // 00
    GASStringNode* name;   // 08
};
static_assert(offsetof(FunctionArgumentd16340, name) == 0x08, "name offset");
static_assert(sizeof(FunctionArgumentd16340) == 0x10, "FunctionArgumentd16340 size");
