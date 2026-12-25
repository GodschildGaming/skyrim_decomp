// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and the other public sibling decompilations through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_8_f4.cpp:220
// 0xfb5080 NiTArrayfa3e90<MeshEmitterObjectfb5080>::SetAtGrow
// CI hash: 0xfb5080 ?SetAtGrow@?$NiTArrayfa3e90@VMeshEmitterObjectfb5080@@@@QEAAIIAEBV?$NiPointer@VMeshEmitterObjectfb5080@@@@@Z
// Adapted bodies: SetAtGrow and the helpers it uses, in the shared header (momusdigital/f4_decomp@ac7151ed, CC0-1.0).
#include "NiTArrayfa3e90_fb5080.h"

// Probably the object list of a mesh emitter, a guess: grows when needed and stores one object.
template std::uint32_t NiTArrayfa3e90<MeshEmitterObjectfb5080>::SetAtGrow(
    std::uint32_t a_index, const NiPointer<MeshEmitterObjectfb5080>& a_element);
