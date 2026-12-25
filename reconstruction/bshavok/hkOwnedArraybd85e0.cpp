// Source exposure: mixed (the pinned image listing and its run-time type information of the two allocators; CommonLibSSE-NG declarations through the included headers).
// Code origin: adapted from the merged twin unmapped/support/Objbd87a0.cpp (0xbd87a0); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbd85e0 hkOwnedArraybd85e0<Elementbd85e0, hkContainerHeapAllocator>::~hkOwnedArraybd85e0
// CI hash: 0xbd85e0 ??1?$hkOwnedArraybd85e0@UElementbd85e0@@UhkContainerHeapAllocator@@@@QEAA@XZ
// 0xbd88b0 hkOwnedArraybd85e0<Elementbd88b0, hkContainerHeapAllocator>::~hkOwnedArraybd85e0
// CI hash: 0xbd88b0 ??1?$hkOwnedArraybd85e0@UElementbd88b0@@UhkContainerHeapAllocator@@@@QEAA@XZ
// 0xbe34a0 ByteBufferbe34a0::~ByteBufferbe34a0
// CI hash: 0xbe34a0 ??1ByteBufferbe34a0@@QEAA@XZ
// 0xbe36e0 ByteBufferbe36e0::~ByteBufferbe36e0
// CI hash: 0xbe36e0 ??1ByteBufferbe36e0@@QEAA@XZ
// Adapted bodies: the release of the array, from the twins 0xbd87a0 (reconstruction/unmapped/support/Objbd87a0.cpp) and 0x105c600 (reconstruction/unmapped/support/Obj105c600.cpp).
#include "hkOwnedArraybd85e0.h"

// The two array types whose destructors the image keeps out of line; the body is in the template.
template class hkOwnedArraybd85e0<Elementbd85e0, hkContainerHeapAllocator>;
template class hkOwnedArraybd85e0<Elementbd88b0, hkContainerHeapAllocator>;

// Gives the storage back.
ByteBufferbe34a0::~ByteBufferbe34a0()
{
    Release(hkContainerTempAllocator::getAllocator());
}

// Gives the storage back.
ByteBufferbe36e0::~ByteBufferbe36e0()
{
    Release(hkContainerTempAllocator::getAllocator());
}
