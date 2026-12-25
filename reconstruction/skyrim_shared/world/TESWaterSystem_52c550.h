// Source exposure: mixed (FNV sibling; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the scene node, its child array and the smart pointer come from reconstruction/gamebryo/nimain/NiNode_ee1330.h and NiPointer.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 (similar body: NiPointer::operator=)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// NiPointer::~NiPointer, NiPointer::operator=: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiSwitchNode.h:18 (similar body: NiTArray::GetAt)
// NiTArray::GetAt: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESWaterSystem, TESWaterSystem::waterRoot: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the owner is inferred from the neighbouring functions and the member at 0x90
// TESWaterSystem::Function52c550, TESWaterSystem::unk00, ClearChildren52c550, a_children, i, kNoParentIndex, root, child: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiNode_ee1330.h"

// Assigns an empty pointer to every child entry in use and sets both counts to zero.
// NOTE: NiTArray::RemoveAll assigns null instead of an empty pointer, which compiles differently here.
inline void ClearChildren52c550(NiTObjectArray<NiPointer<NiAVObject>>& a_children)
{
    for (std::uint16_t i = 0; i < a_children._freeIdx; ++i) {
        a_children._data[i] = NiPointer<NiAVObject>();
    }
    a_children._freeIdx = 0;
    a_children._size = 0;
}

class TESWaterSystem
{
public:
    // Empties the water root node and lets it go.
    void Function52c550();  // compared: 0x52c550

    std::uint8_t unk00[0x90];    // 00
    NiPointer<NiNode> waterRoot; // 90
};
static_assert(offsetof(TESWaterSystem, waterRoot) == 0x90, "TESWaterSystem::waterRoot offset");
