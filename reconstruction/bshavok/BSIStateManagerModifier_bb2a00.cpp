// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; FinishLoadedObject follows the merged 0xadf880 (bshavok/hkbStateListener_adf880.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbb2a00 BSIStateManagerModifier_bb2a00::BSIStateManagerModifier_bb2a00
// CI hash: 0xbb2a00 ??0BSIStateManagerModifier_bb2a00@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// 0xbb0150 BSIStateManagerModifier_bb2a00::BSIStateManagerStateListener::FinishLoadedObject
// CI hash: 0xbb0150 ?FinishLoadedObject@BSIStateManagerStateListener@BSIStateManagerModifier_bb2a00@@SAXPEAXH@Z
// 0xbb2d00 BSIStateManagerModifier_bb2a00::BSIStateManagerStateListener::Func3_140AD4710
// CI hash: 0xbb2d00 ?Func3_140AD4710@BSIStateManagerStateListener@BSIStateManagerModifier_bb2a00@@QEAAXAEBUhkbContext_bb2a00@@PEAX@Z
// Adapted bodies: the body of FinishLoadedObject, from 0xadf880 (bshavok/hkbStateListener_adf880.cpp); the others are not adapted.
#include "BSIStateManagerModifier_bb2a00.h"

// Rebuilds a loaded modifier in place, marks it in the user data and ties the embedded listener to it.
BSIStateManagerModifier_bb2a00::BSIStateManagerModifier_bb2a00(hkFinishLoadedObjectFlag a_flag) :
    hkbNode_bb0630(a_flag)
{
    constexpr std::uint64_t kStateManagerBits = 3;
    userData |= kStateManagerBits;
    listener.modifier = this;
}

// Runs the loaded-object constructor on an object in place.
void BSIStateManagerModifier_bb2a00::BSIStateManagerStateListener::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) BSIStateManagerStateListener(flag);
}

// Hands the event to the character's own copy of the modifier, if that copy is active.
void BSIStateManagerModifier_bb2a00::BSIStateManagerStateListener::Func3_140AD4710(const hkbContext_bb2a00& a_context, void* a_event)
{
    constexpr std::uint8_t kActiveClone = 2;
    hkbBehaviorGraph_bb2a00* graph = a_context.character->behaviorGraph;
    if (modifier && graph) {
        hkbNode_bb0630* active = graph->sub_1409F2410(modifier);
        if (active && active->cloneState == kActiveClone) {
            static_cast<BSIStateManagerModifier_bb2a00*>(active)->sub_140AD4770(a_context, a_event);
        }
    }
}
