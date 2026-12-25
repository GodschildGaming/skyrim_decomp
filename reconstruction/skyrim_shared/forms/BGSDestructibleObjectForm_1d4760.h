// Source exposure: mixed (community headers; 2013 Skyrim map names; sibling game-code names and body, through a merged unit; the pinned image listing and its run-time type names).
// Code origin: the tree walk follows the merged NiAVObject::ProcessDamageStages (reconstruction/gamebryo/nimain/NiAVObject_1d4ae0.cpp); BSTArray::Add comes from reconstruction/bscore/BSTArray_3aa130.h; the rest is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission); adapted body, through reconstruction/bscore/BSTArray_3aa130.h
// BGSDestructibleObjectForm_1d4760: EXE_RTTI GUESS(low); suffixed view; that it owns the function is a guess from the position between two of its members
// BSRangeNode_1d4760: STANDIN EXE_RTTI; suffixed view of BSRangeNode, unk128 is unknown
// CollectBlastNodes, RangeNodeArray, IsInRange, unk128, a_object, a_stage, a_nodes: GUESS(low)
// QMin, QMax: SYMBOLS(tesv-2013-map)
// ucMin, ucMax: GUESS(low)
// NiRTTI_BSBlastNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; its record in the image carries the name
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/BGSDestructibleObjectForm.h"
#include "bscore/BSTArray_3aa130.h"
#include "gamebryo/nimain/NiAVObject_1d4ae0.h"

// The merged BSRangeNode that derives from NiNode does not declare the range itself.
class BSRangeNode_1d4760 : public BSRangeNode
{
public:
    std::uint8_t QMin() const { return ucMin; }
    std::uint8_t QMax() const { return ucMax; }
    bool IsInRange(std::uint32_t a_stage) const { return a_stage >= QMin() && a_stage <= QMax(); }

    std::uint8_t unk128[2];  // 128
    std::uint8_t ucMin;      // 12A
    std::uint8_t ucMax;      // 12B
};
static_assert(offsetof(BSRangeNode_1d4760, ucMin) == 0x12A, "range start offset");
static_assert(offsetof(BSRangeNode_1d4760, ucMax) == 0x12B, "range end offset");

using RangeNodeArray = BSTArray<BSRangeNode*, BSTArrayHeapAllocator>;

extern const NiRTTI NiRTTI_BSBlastNode;

// The merged BGSDestructibleObjectForm does not declare the walks over the object tree.
class BGSDestructibleObjectForm_1d4760 : public BGSDestructibleObjectForm
{
public:
    void CollectBlastNodes(NiAVObject* a_object, std::uint32_t a_stage, RangeNodeArray& a_nodes);  // compared: 0x1d4760
};
