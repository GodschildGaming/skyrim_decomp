// Source exposure: mixed (the pinned image listing; through ObjectArray_d65710.h, CommonLibSSE-NG declarations and the sibling decompilation files cited there; through GASRefCountCollector.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the array and its Resize come from the merged ObjectArray_d65710.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd177d0 ObjectArray<CollectedObjectd177d0, AutoHeapAllocator>::Resize
// CI hash: 0xd177d0 ?Resize@?$ObjectArray@VCollectedObjectd177d0@@UAutoHeapAllocator@@@@QEAAXPEBX_K@Z
// Adapted bodies: see ObjectArray_d65710.h.
#include "ObjectArray_d177d0.h"

template void ObjectArray<CollectedObjectd177d0, AutoHeapAllocator>::Resize(const void*, UPInt);  // Reserve at 0xd17480
