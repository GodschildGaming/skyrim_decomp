// Source exposure: mixed (community headers; 2013 Skyrim map names; sibling game-code names and body, through a merged unit; the pinned image listing and its run-time type names).
// Code origin: source copied from the sibling function's header, reconstruction/skyrim_shared/forms/BGSDestructibleObjectForm_1d4760.h, with the names changed.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission); adapted body, through reconstruction/bscore/BSTArray_3aa130.h
// BGSDestructibleObjectForm_1d49c0: EXE_RTTI GUESS(low); suffixed view; that it owns the function is a guess from the position beside its members
// CollectDebrisNodes, a_object, a_stage, a_nodes: GUESS(low)
// NiRTTI_BSDebrisNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; its record in the image carries the name
#pragma once

#include <cstdint>

#include "BGSDestructibleObjectForm_1d4760.h"

extern const NiRTTI NiRTTI_BSDebrisNode;

// The merged BGSDestructibleObjectForm does not declare the walks over the object tree.
class BGSDestructibleObjectForm_1d49c0 : public BGSDestructibleObjectForm
{
public:
    void CollectDebrisNodes(NiAVObject* a_object, std::uint32_t a_stage, RangeNodeArray& a_nodes);  // compared: 0x1d49c0
};
