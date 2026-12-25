// Source exposure: mixed (the pinned image listing; through GArrayDataBase_e5f480.h, CommonLibSSE-NG declarations; the CommonLibSSE-NG files cited below).
// Code origin: adapted (Reserve, in the header) from the cited CommonLibSSE-NG body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xdeb3a0 GrowOnlyArray<Elementdeb3a0, AutoHeapAllocator>::Reserve
// CI hash: 0xdeb3a0 ?Reserve@?$GrowOnlyArray@UElementdeb3a0@@UAutoHeapAllocator@@@@QEAAXPEBX_K@Z
// 0x118f880 GrowOnlyArray<Element118f880, AutoHeapAllocator>::Reserve
// CI hash: 0x118f880 ?Reserve@?$GrowOnlyArray@UElement118f880@@UAutoHeapAllocator@@@@QEAAXPEBX_K@Z
// Adapted bodies: GrowOnlyArray::Reserve is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT); the body stands in the header.
#include "GrowOnlyArray_deb3a0.h"

// Two arrays that keep their capacity; they differ in the element.
template void GrowOnlyArray<Elementdeb3a0, AutoHeapAllocator>::Reserve(const void*, UPInt);
template void GrowOnlyArray<Element118f880, AutoHeapAllocator>::Reserve(const void*, UPInt);
