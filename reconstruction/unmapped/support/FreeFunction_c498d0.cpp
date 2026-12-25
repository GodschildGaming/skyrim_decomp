// Source exposure: mixed (the pinned image listing and its RTTI; CommonLibSSE-NG declarations through the included merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xc498d0 GetVtable_c498d0
// CI hash: 0xc498d0 GetVtable_c498d0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
#include "FreeFunction_c498d0.h"

// Reads the table from an object that is made as if it had been loaded from a file. It is never destroyed.
extern "C" void* GetVtable_c498d0()
{
    hkFinishLoadedObjectFlag flag;
    alignas(hkxTextureFile) std::uint8_t storage[sizeof(hkxTextureFile)];
    auto* object = new (storage) hkxTextureFile(flag);
    return *reinterpret_cast<void**>(object);
}
