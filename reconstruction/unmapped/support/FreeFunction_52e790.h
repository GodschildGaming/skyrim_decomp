// Source exposure: mixed (community declarations; CrashLogger PDB names; another repository unit; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: written from the pinned image listing; the walk over the children follows the merged unit unmapped/support/FreeFunction_1517920, which follows a community header.
// BSVisitControl, GetChildAt: from the merged headers FreeFunction_1517920.h and FreeFunction_1515780.h, labelled there; NiAVObject, NiNode: from the merged gamebryo/nimain headers, labelled there
// BSTriShape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only its base
// TESWaterSystem, TESWaterSystem::RemoveWater, BGSWaterAudio, BGSWaterAudio::IsSoundNode: CRASHLOGGER_PDB(59818@2026.10.24); IsSoundNode takes a node here, as the call shows, where the merged BGSWaterAudio_524050.h has a stand-in type of its own
// RemoveWaterUnder, WaterRemovalVisitor, BGSWaterAudio::Function523d60, g_waterSystem21a05e8, g_waterAudio3203fe0, a_object, a_visitor, a_node, a_water: GUESS(low); 0x523d60 follows IsSoundNode on the same object, so it is taken to be of the same class
#pragma once

#include "FreeFunction_1517920.h"

// Only the base is declared: the water system takes the shape as a scene object.
class BSTriShape : public BSGeometry
{
};

class TESWaterSystem
{
public:
    void RemoveWater(NiAVObject* a_water);  // callee at 0x52c080, declared only
};

class BGSWaterAudio
{
public:
    bool IsSoundNode(const NiNode* a_node) const;  // callee at 0x524050, declared only
    void Function523d60(NiNode* a_node);           // callee at 0x523d60, declared only
};

extern TESWaterSystem* g_waterSystem21a05e8;  // 0x21a05e8
extern BGSWaterAudio*  g_waterAudio3203fe0;   // 0x3203fe0

// The empty callable the caller at 0x52c060 passes; the walk only hands it on.
struct WaterRemovalVisitor
{
};

BSVisitControl RemoveWaterUnder(NiAVObject* a_object, WaterRemovalVisitor& a_visitor);  // compared: 0x52e790
