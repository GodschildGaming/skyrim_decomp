// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger names, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_7_f4.cpp:8
// 0x6381f0 BGSLoadGameSubBuffer::LoadCharController
// CI hash: 0x6381f0 ?LoadCharController@BGSLoadGameSubBuffer@@QEAAXPEAVTESForm@@@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSLoadGameSubBuffer_6381f0.h"

// Loads the queued character controller of an actor; anything that cannot take one is reported.
void BGSLoadGameSubBuffer::LoadCharController(TESForm* a_form)
{
    BGSLoadFormBuffer buffer;
    CreateLoadFormData(buffer, a_form);
    TESObjectREFR* ref = a_form->AsReference();
    if (ref) {
        Actor* actor = ref->AsActor();
        if (actor) {
            if (actor->GetCharController()) {
                actor->currentProcess->LoadCharController(&buffer);
            } else {
                LogLoadGameError(g_text190c1f0, a_form->GetFormEditorID(), a_form->GetFormID());
            }
        } else {
            LogLoadGameError(g_text190c240, a_form->GetFormEditorID(), a_form->GetFormID());
        }
    } else {
        LogLoadGameError(g_text190c288, a_form->GetFormEditorID(), a_form->GetFormID());
    }
}
