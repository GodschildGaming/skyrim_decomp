// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the bases of the array are those of PairArray_58eb10.h.
// SPDX-License-Identifier: CC0-1.0
// hkReferencedObject: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkReferencedObject::RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24)
// HavokArray2d1050, HavokArray2d1050::Clear, HavokPtr2d1050, HavokPtr5513f0, ptr, a_free: GUESS(low) STANDIN; the exception data has the states of two loops; the image has the same code twice, so two element types are declared
#pragma once

#include <cstdint>

#include "PairArray_58eb10.h"

// Declared only: the arrays release references on it.
class hkReferencedObject
{
public:
    void RemoveReference();  // callee at 0xaa2770
};

// The element of the first array: a pointer that gives its reference back and is cleared.
struct HavokPtr2d1050
{
    ~HavokPtr2d1050()
    {
        if (ptr) {
            ptr->RemoveReference();
        }
        ptr = nullptr;
    }

    hkReferencedObject* ptr;  // 00
};
static_assert(sizeof(HavokPtr2d1050) == 0x08, "the step between two elements");

// The element of the second array.
struct HavokPtr5513f0
{
    ~HavokPtr5513f0()
    {
        if (ptr) {
            ptr->RemoveReference();
        }
        ptr = nullptr;
    }

    hkReferencedObject* ptr;  // 00
};
static_assert(sizeof(HavokPtr5513f0) == 0x08, "the step between two elements");

// An array that can be cleared with or without giving its storage back. The second unwind state of the
// compared destructors is what the loop without the release leaves behind.
template <class T>
class HavokArray2d1050 : public PairArrayAllocator, public PairArrayCount
{
public:
    ~HavokArray2d1050() { Clear(true); }

    void Clear(bool a_free)
    {
        if (data) {
            const std::uint32_t elementCount = count;
            T* element = static_cast<T*>(data);
            if (a_free) {
                for (std::uint32_t i = 0; i < elementCount; ++i) {
                    element->~T();
                    ++element;
                }
                Free();
            } else {
                for (std::uint32_t i = 0; i < elementCount; ++i) {
                    element->~T();
                    ++element;
                }
            }
            count = 0;
        }
    }
};
