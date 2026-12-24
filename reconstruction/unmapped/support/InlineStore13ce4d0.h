// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InlineStore13ce4d0, Triple13ce4d0, Element13ce4d0, Element13ce580, Element1431020, Element1431350: GUESS(low) STANDIN; a container with inline slots whose owner is unknown
// first, last, end, used, slots, Clear, Drop, Delete, Free13ce4d0, DestroyAt13ce4d0, a_store, a_memory, a_object: GUESS(low) STANDIN
// unk00, unk18, unk30, unk558, unk570, unk5A8, unk5C0, unk5F8, unk610, unk70, unk88, unk890, unk8A8, unk8D0, unk8E8: GUESS(low); named by offset, purposes unknown
// g_allocator3356368, acquire, release: GUESS(low) STANDIN; declared in the included header, which labels them
#pragma once

#include <cstddef>
#include <cstdint>

#include "Allocator3356368.h"

// Hands memory back while both hooks are set.
inline void Free13ce4d0(void* a_memory)
{
    if (g_allocator3356368.acquire && g_allocator3356368.release) {
        g_allocator3356368.release(a_memory);
    }
}

// Three pointers, as a vector keeps them.
struct Triple13ce4d0
{
    void* first;  // 00
    void* last;   // 08
    void* end;    // 10
};

// An element of 0x760 bytes; the triples look like vectors.
struct Element13ce4d0
{
    // Not reconstructed here.
    ~Element13ce4d0();

    std::uint64_t unk00[3];  // 00
    Triple13ce4d0 unk18;  // 18
    std::uint64_t unk30[165];  // 30
    Triple13ce4d0 unk558;  // 558
    std::uint64_t unk570[7];  // 570
    Triple13ce4d0 unk5A8;  // 5A8
    std::uint64_t unk5C0[7];  // 5C0
    Triple13ce4d0 unk5F8;  // 5F8
    std::uint64_t unk610[42];  // 610
};
static_assert(sizeof(Element13ce4d0) == 0x760, "Element13ce4d0 size");

// An element of 0x760 bytes; the triples look like vectors.
struct Element13ce580
{
    // Not reconstructed here.
    ~Element13ce580();

    std::uint64_t unk00[3];  // 00
    Triple13ce4d0 unk18;  // 18
    std::uint64_t unk30[165];  // 30
    Triple13ce4d0 unk558;  // 558
    std::uint64_t unk570[7];  // 570
    Triple13ce4d0 unk5A8;  // 5A8
    std::uint64_t unk5C0[7];  // 5C0
    Triple13ce4d0 unk5F8;  // 5F8
    std::uint64_t unk610[42];  // 610
};
static_assert(sizeof(Element13ce580) == 0x760, "Element13ce580 size");

// An element of 0x948 bytes; the triples look like vectors.
struct Element1431020
{
    // Not reconstructed here.
    ~Element1431020();

    std::uint64_t unk00[14];  // 00
    Triple13ce4d0 unk70;  // 70
    std::uint64_t unk88[257];  // 88
    Triple13ce4d0 unk890;  // 890
    std::uint64_t unk8A8[5];  // 8A8
    Triple13ce4d0 unk8D0;  // 8D0
    std::uint64_t unk8E8[12];  // 8E8
};
static_assert(sizeof(Element1431020) == 0x948, "Element1431020 size");

// An element of 0x948 bytes; the triples look like vectors.
struct Element1431350
{
    // Not reconstructed here.
    ~Element1431350();

    std::uint64_t unk00[14];  // 00
    Triple13ce4d0 unk70;  // 70
    std::uint64_t unk88[257];  // 88
    Triple13ce4d0 unk890;  // 890
    std::uint64_t unk8A8[5];  // 8A8
    Triple13ce4d0 unk8D0;  // 8D0
    std::uint64_t unk8E8[12];  // 8E8
};
static_assert(sizeof(Element1431350) == 0x948, "Element1431350 size");

// Destroys an object in place unless the pointer is null.
template <class U>
void DestroyAt13ce4d0(U* a_object)
{
    if (a_object) {
        a_object->~U();
    }
}

// A list of elements that lives either in outside storage, from first to last, or in the slots that follow the object.
template <class T>
class InlineStore13ce4d0
{
public:
    // Destroys the elements and empties the list.
    void Clear()
    {
        if (first == last) {
            for (std::size_t i = 0; i < used; ++i) {
                slots[i].~T();
            }
        } else {
            for (T *element = first, *stop = last; element != stop; ++element) {
                DestroyAt13ce4d0(element);
            }
            last = first;
        }
        used = 0;
    }

    // Not reconstructed here: releases what the object still holds.
    void Drop();

    // Clears the list and frees it, if there is one.
    static void Delete(InlineStore13ce4d0* a_store);

    T*          first;     // 00
    T*          last;      // 08
    T*          end;       // 10
    std::size_t used;      // 18
    T           slots[1];  // 20
};

// Clears the list, releases it and hands its memory back.
template <class T>
void InlineStore13ce4d0<T>::Delete(InlineStore13ce4d0* a_store)
{
    if (a_store) {
        a_store->Clear();
        a_store->Drop();
        Free13ce4d0(a_store);
    }
}
