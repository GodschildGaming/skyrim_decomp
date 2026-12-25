// Source exposure: mixed (the pinned image listing; community headers, partly through GArrayDataBase_e5f480.h).
// Code origin: adapted (Resize) from the cited CommonLibSSE-NG body and checked against the pinned image listing, in the shape of the merged ObjectArray_d65710.h; the array base and its Reserve come from GArrayDataBase_e5f480.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe7aa50 Arraye7aa50::Resize
// CI hash: 0xe7aa50 ?Resize@Arraye7aa50@@QEAAXPEBX_K@Z
// Adapted bodies: Arraye7aa50::Resize follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 96 (GArrayDataBase::ResizeNoConstruct, MIT), and DestroyArray stands for the allocator call there. Reserve comes from GArrayDataBase_e5f480.h, which states its origin.
#include "Arraye7aa50_e7aa50.h"

// Destroys the elements a smaller size cuts off, and changes the capacity when it no longer fits the size (Reserve at 0xe07180).
void Arraye7aa50::Resize(const void* a_heapAddr, UPInt a_newSize)
{
    const UPInt oldSize = size;
    if (a_newSize < oldSize) {
        DestroyArray(data + a_newSize, oldSize - a_newSize);
        if (a_newSize < policy.GetCapacity() / 2) {
            Reserve(a_heapAddr, a_newSize);
        }
    } else if (a_newSize >= policy.GetCapacity()) {
        // a quarter more than asked for
        Reserve(a_heapAddr, a_newSize + a_newSize / 4);
    }
    size = a_newSize;
}
