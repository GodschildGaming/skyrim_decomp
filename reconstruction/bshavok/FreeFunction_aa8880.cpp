// Source exposure: mixed (community declarations; sibling source f3_decomp, only named by the origin check; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaa8880 Functionaa8880
// CI hash: 0xaa8880 ?Functionaa8880@@YAXXZ
// Adapted bodies: none known. The origin check reports GetMemoryRouter as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00a60000_o2_2.cpp:2115 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
#include "FreeFunction_aa8880.h"

// Makes the timer stream of the calling thread, without a buffer.
void Functionaa8880()
{
    void* const memory = GetMemoryRouter()->heap->BlockAlloc(sizeof(hkMonitorStream));
    hkMonitorStream* const stream = static_cast<hkMonitorStream*>(memory);
    new (memory) hkMonitorStream();
    TlsSetValue(g_hkMonitorStreamTlsIndex, stream);
    stream->Init();
}
