// Source exposure: mixed (community headers; CrashLogger PDB names; FNV and Fallout 3 siblings through the included headers; the pinned image listing).
// Code origin: instantiates the NiTMapBase::GetAt written in reconstruction/bssystem/NiStream_ee3980.h; key types come from reconstruction/gamebryo/nimain/NiTMapBase_1d6fb0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x52f7b0 NiTMapBase::GetAt
// CI hash: 0x52f7b0 ?GetAt@?$NiTMapBase@V?$NiTPointerAllocator@_K@@V?$BSPointerHandle@VActor@@@@PEAUWadingWaterData@@@@QEBA_NV?$BSPointerHandle@VActor@@@@AEAPEAUWadingWaterData@@@Z
// Adapted bodies: NiTMapBase::GetAt, from reconstruction/bssystem/NiStream_ee3980.h
#include "NiTMapBase_52f7b0.h"

// Copies the pointer to the wading data stored for an actor handle and reports whether there was an entry.
template bool NiTMapBase<NiTPointerAllocator<std::uintptr_t>, BSPointerHandle<Actor>, WadingWaterData*>::GetAt(
    BSPointerHandle<Actor> a_key, WadingWaterData*& a_out) const;
