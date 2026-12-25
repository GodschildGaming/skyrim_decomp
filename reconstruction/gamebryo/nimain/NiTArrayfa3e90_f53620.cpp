// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and the other public sibling decompilations through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_d_f4.cpp:442
// 0xf53620 NiTArrayfa3e90<NiControllerSequencef53620>::AddLastEmpty
// CI hash: 0xf53620 ?AddLastEmpty@?$NiTArrayfa3e90@VNiControllerSequencef53620@@@@QEAAIAEBV?$NiPointer@VNiControllerSequencef53620@@@@@Z
// Adapted bodies: AddLastEmpty and the helpers it uses, in the shared header (momusdigital/f4_decomp@ac7151ed, CC0-1.0).
#include "NiTArrayfa3e90_f53620.h"

// The sequence list of a controller manager: reuses the start of the last run of free places, or appends.
template std::uint32_t NiTArrayfa3e90<NiControllerSequencef53620>::AddLastEmpty(
    const NiPointer<NiControllerSequencef53620>& a_element);
