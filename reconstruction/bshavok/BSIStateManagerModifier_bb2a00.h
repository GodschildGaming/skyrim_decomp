// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; FinishLoadedObject follows the merged 0xadf880 (bshavok/hkbStateListener_adf880.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the body of FinishLoadedObject, from 0xadf880 (bshavok/hkbStateListener_adf880.cpp); the others are not adapted.
// BSIStateManagerModifier_bb2a00, BSIStateManagerStateListener: STANDIN EXE_RTTI; BSIStateManagerModifier and its nested BSIStateManagerStateListener in the image
// BSIStateManagerStateListener::Func3_140AD4710, hkbBehaviorGraph_bb2a00::sub_1409F2410, BSIStateManagerModifier_bb2a00::sub_140AD4770: CRASHLOGGER_PDB(59818@2026.10.24)
// BSIStateManagerModifier_bb2a00::BSIStateManagerModifier_bb2a00, BSIStateManagerStateListener::BSIStateManagerStateListener, FinishLoadedObject, modifier, listener, unk48, unk50, unk58, kStateManagerBits, a_object, a_finishing, a_event, active: GUESS(low)
// hkbContext_bb2a00, hkbCharacter_bb2a00, hkbBehaviorGraph_bb2a00, character, behaviorGraph: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); hkbContext, hkbCharacter and hkbBehaviorGraph there, only what the code uses is declared
// kActiveClone: GUESS(low); the value 2 of cloneState
// unk00, a_node, a_context, graph: GUESS(low)
// hkbNode_bb0630: from BSSynchronizedClipGenerator_bb0630.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSSynchronizedClipGenerator_bb0630.h"
#include "hkArray.h"
#include "hkbStateListener_adf880.h"

// The behaviour graph a character runs.
class hkbBehaviorGraph_bb2a00
{
public:
    hkbNode_bb0630* sub_1409F2410(hkbNode_bb0630* a_node);  // callee at 0xace3b0, declared only; the graph's own copy of a node
};

struct hkbCharacter_bb2a00
{
    std::uint64_t            unk00[11];      // 00
    hkbBehaviorGraph_bb2a00* behaviorGraph;  // 58
};
static_assert(offsetof(hkbCharacter_bb2a00, behaviorGraph) == 0x58, "behaviorGraph offset");

struct hkbContext_bb2a00
{
    hkbCharacter_bb2a00* character;  // 00
};

// The merged BSIStateManagerModifier has the copy constructor only and does not show that a listener is embedded at 0x68.
class BSIStateManagerModifier_bb2a00 : public hkbNode_bb0630
{
public:
    // Hears about state changes on behalf of the modifier it belongs to.
    class BSIStateManagerStateListener : public hkbStateListener
    {
    public:
        // A new listener: untagged, one reference, no modifier yet.
        BSIStateManagerStateListener() :
            hkbStateListener(hkFinishLoadedObjectFlag())
        {
            memSizeAndFlags = 0xFFFF;
            referenceCount = 1;
            modifier = nullptr;
        }
        // A listener loaded from a file: the modifier is not saved.
        BSIStateManagerStateListener(hkFinishLoadedObjectFlag a_flag) : hkbStateListener(a_flag), modifier(nullptr) {}

        // Runs the loaded-object constructor on an object in place.
        static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xbb0150

        // Hands the event to the character's own copy of the modifier, if that copy is active. Slot 03 of the listener's table.
        void Func3_140AD4710(const hkbContext_bb2a00& a_context, void* a_event);  // compared: 0xbb2d00

        BSIStateManagerModifier_bb2a00* modifier;  // 10
    };

    BSIStateManagerModifier_bb2a00(hkFinishLoadedObjectFlag a_flag);  // compared: 0xbb2a00

    void sub_140AD4770(const hkbContext_bb2a00& a_context, void* a_event);  // callee at 0xbb2d60, declared only

    std::uint64_t                unk48;     // 48
    std::uint64_t                unk50;     // 50
    hkArray<void>                unk58;     // 58
    BSIStateManagerStateListener listener;  // 68
};
static_assert(offsetof(BSIStateManagerModifier_bb2a00, unk58) == 0x58, "unk58 offset");
static_assert(offsetof(BSIStateManagerModifier_bb2a00, listener) == 0x68, "listener offset");
static_assert(sizeof(BSIStateManagerModifier_bb2a00) == 0x80, "BSIStateManagerModifier size");
