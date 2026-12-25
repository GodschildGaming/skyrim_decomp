// Source exposure: mixed (the pinned image listing; through hkArrayUtil.h and hkMemoryAllocator_aaa830.h, CommonLibSSE-NG declarations; CrashLogger PDB names; sibling symbol-file names; community headers, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaad4d0 hkStringBuf_aad4d0::hkStringBuf_aad4d0
// CI hash: 0xaad4d0 ??0hkStringBuf_aad4d0@@QEAA@PEBDH@Z
// Adapted bodies: none.
#include "hkStringBuf_aad4d0.h"

// Starts with the first a_length characters of a_text and ends the text there.
hkStringBuf_aad4d0::hkStringBuf_aad4d0(const char* a_text, std::int32_t a_length)
{
    string.SetSize(a_length + 1);
    string._data[a_length] = 0;
    Owneraa5f70::Functionaa5f70(string._data, a_text, a_length);
}
