// Source exposure: mixed (community declarations; CrashLogger PDB names; the 2013 map's function name; the pinned image listing and its RTTI; this project's shared handle header; FNV sibling and F3 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; the handle smart pointer copied from the shared header skyrim_shared/refs/BSPointerHandleLookup.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f0a20 AIProcess::SetupSpecialIdle
// Adapted bodies: none known. The header's BSHandleRefObject::DecRefCount follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (MIT); that body was not opened. The handle smart pointer and its lookup body are copied from this project's shared header skyrim_shared/refs/BSPointerHandleLookup.h, with the release's decremented count named. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
#include "AIProcess_6f0a20.h"

// Builds the action data for a special idle (or the bare action when no idle is given) and starts it
// on the actor; returns whether it started.
bool AIProcess::SetupSpecialIdle(Actor* actor, std::uint32_t action, TESIdleForm* idle, bool checkConditions, bool skipStop, TESObjectREFR* idleTarget)
{
    bool result = false;
    if (high && CanStartSpecialIdle(actor, idle)) {
        ObjectRefHandle noHandle = { kNullHandle };
        RefrPointer17ed00 heldTarget(noHandle);
        TESObjectREFR* actionTarget = idleTarget;
        if (!idleTarget) {
            heldTarget = RefrPointer17ebe0(target);
            idleTarget = heldTarget.get();
            actionTarget = unk100 ? unk100->GetIdleTarget() : idleTarget;
        }

        if (idle && (!actor->CanPlayIdle673760(idle) || (checkConditions && !idle->PassesOwnConditions(actor, idleTarget)))) {
            return false;
        }

        if (idle || high->unk455) {
            TESActionData actionData(2, actor, static_cast<BGSAction*>(BGSDefaultObjectManager::GetDefaultObject(action)), actionTarget);
            if (idle) {
                actionData.animEvent.Copy(idle->animEventName);
                actionData.animObjIdle = idle;
            }
            if (idle && actor->Function673d00() && !skipStop) {
                if (actor->GetFormID() != kSpecialActorID || idle->GetFormID() != kSpecialIdleID) {
                    StopCurrentIdle(actor, false);
                }
                high->unk456 = true;
                const bool started = Function703360(actor, action, &actionData, checkConditions);
                high->unk455 = false;
                result = started;
            } else {
                const bool started = Function703360(actor, action, &actionData, checkConditions);
                result = started;
                if (started && (actionData.sequence || actionData.animObjIdle)) {
                    high->unk455 = false;
                    SetIdleTimer(g_idleTimerGate323042c ? g_setting209fb70.GetFloat() : g_setting209fb58.GetFloat());
                    high->currentProcessIdle = nullptr;
                    high->unk350 = kNullHandle;
                } else {
                    high->unk455 = true;
                }
            }
        }
    }
    return result;
}
