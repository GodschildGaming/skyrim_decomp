// Source exposure: mixed (the pinned image listing; community headers, partly through GArrayDataBase_e5f480.h).
// Code origin: adapted (Resize) from the cited CommonLibSSE-NG body and checked against the pinned image listing, in the shape of the merged ObjectArray_d65710.h; the array base and its Reserve come from GArrayDataBase_e5f480.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GArrayDataBase::a_heapAddr, GArrayDataBase::a_newSize, GArrayDataBase::oldSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names used there in GArrayDataBase::ResizeNoConstruct, which Arraye7aa50::Resize follows
// GArrayDataBase, AllocInfo, GMemory, UPInt: from thirdparty/scaleform/GArrayDataBase_e5f480.h, labelled there
// Arraye7aa50, Arraye7aa50::DestroyArray, Elemente7aa50, AutoHeapAllocator103, AutoHeapAllocator103::Alloc, unk08: GUESS(low) STANDIN; of the elements only the size and the virtual destructor are known
// Arraye7aa50::Resize, a_elements, a_count, a_size, element, info: GUESS(low)
// Adapted bodies: Arraye7aa50::Resize follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 96 (GArrayDataBase::ResizeNoConstruct, MIT), and DestroyArray stands for the allocator call there. Reserve comes from GArrayDataBase_e5f480.h, which states its origin.
#pragma once

#include <cstdint>

#include "GArrayDataBase_e5f480.h"

// An element with a virtual destructor in its first slot; its class is not known.
class Elemente7aa50
{
public:
    virtual ~Elemente7aa50();  // slot 0x0

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Elemente7aa50) == 0x20, "Elemente7aa50 size");

// Allocates from the heap that owns the address it is given and books the memory under the statistics id 0x103.
struct AutoHeapAllocator103
{
    static void* Alloc(const void* a_heapAddr, UPInt a_size)
    {
        AllocInfo info(0x103);
        return GMemory::pGlobalHeap->AllocAutoHeap(a_heapAddr, a_size, &info);
    }
};

// An array of such elements. New elements are left for the caller to construct.
struct Arraye7aa50 : public GArrayDataBase<Elemente7aa50, AutoHeapAllocator103>
{
    void Resize(const void* a_heapAddr, UPInt a_newSize);  // compared: 0xe7aa50

    // Destroys the elements from the last to the first.
    static void DestroyArray(Elemente7aa50* a_elements, UPInt a_count)
    {
        Elemente7aa50* element = a_elements + a_count - 1;
        for (UPInt i = 0; i < a_count; ++i, --element) {
            element->~Elemente7aa50();
        }
    }
};
