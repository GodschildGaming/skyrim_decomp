// Source exposure: mixed (community headers; FNV and Fallout 3 siblings through the included headers; the pinned image listing).
// Code origin: instantiates the NiTMapBase::SetAt written in reconstruction/bssystem/NiStream_ee3980.h; key types come from reconstruction/gamebryo/nimain/NiTMapBase_1d6fb0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d70d0 NiTMapBase::SetAt
// CI hash: 0x1d70d0 ?SetAt@?$NiTMapBase@V?$NiTPointerAllocator@_K@@V?$BSPointerHandle@VTESObjectREFR@@@@I@@QEAAXV?$BSPointerHandle@VTESObjectREFR@@@@I@Z
// Adapted bodies: NiTMapBase::SetAt, from reconstruction/bssystem/NiStream_ee3980.h
#include "NiTMapBase_1d70d0.h"

// Overwrites the value stored for a reference handle, or adds a new entry at the head of its chain.
template void NiTMapBase<NiTPointerAllocator<std::uintptr_t>, BSPointerHandle<TESObjectREFR>, std::uint32_t>::SetAt(
    BSPointerHandle<TESObjectREFR> a_key, std::uint32_t a_val);
