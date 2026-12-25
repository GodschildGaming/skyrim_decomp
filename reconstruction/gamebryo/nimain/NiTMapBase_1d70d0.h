// Source exposure: mixed (community headers; FNV and Fallout 3 siblings through the included headers; the pinned image listing).
// Code origin: instantiates the NiTMapBase::SetAt written in reconstruction/bssystem/NiStream_ee3980.h; key types come from reconstruction/gamebryo/nimain/NiTMapBase_1d6fb0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTMapBase: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiTMapBase: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// NiTPointerAllocator, BSPointerHandle, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// NiTMapBase::SetAt, a_key, a_val: GUESS(low); names as in reconstruction/bssystem/NiStream_ee3980.h
#pragma once

#include "NiTMapBase_1d6fb0.h"
#include "bssystem/NiStream_ee3980.h"

template <class Allocator, class Key, class T>
class NiTMapBase;
