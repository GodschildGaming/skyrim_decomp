// Source exposure: mixed (community headers; FNV and Fallout 3 siblings through the included header; the pinned image listing).
// Code origin: instantiates the NiTMapBase::RemoveAt adapted in reconstruction/bssystem/NiStream_ee3980.h; the handle stand-in is from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d6fb0 NiTMapBase::RemoveAt
// CI hash: 0x1d6fb0 ?RemoveAt@?$NiTMapBase@V?$NiTPointerAllocator@_K@@V?$BSPointerHandle@VTESObjectREFR@@@@I@@QEAA_NV?$BSPointerHandle@VTESObjectREFR@@@@@Z
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nitmapbase.inl:94 (adapted: NiTMapBase::RemoveAt; CC0-1.0)
// Adapted bodies: NiTMapBase::RemoveAt, from reconstruction/bssystem/NiStream_ee3980.h (momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#include "NiTMapBase_1d6fb0.h"

// Removes the entry stored for a reference handle and reports whether there was one.
template bool NiTMapBase<NiTPointerAllocator<std::uintptr_t>, BSPointerHandle<TESObjectREFR>, std::uint32_t>::RemoveAt(
    BSPointerHandle<TESObjectREFR> a_key);
