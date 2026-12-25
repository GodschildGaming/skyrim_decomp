// Near miss: 95.37% | register-schedule
// Source exposure: mixed (CrashLogger PDB names and layout; community declarations; the pinned image listing; this project's shared handle header; FNV sibling and F3 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The header's BSPointerHandle copy assignment and BSHandleRefObject::DecRefCount follow, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:132 (BSPointerHandle::operator=), src/RE/B/BSHandleRefObject.cpp:12 (BSHandleRefObject::DecRefCount) (MIT); those bodies were not opened. The origin check reports BSPointerHandle::operator= as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:146 (MIT) and NiPointer::~NiPointer as similar to the two Sibling source lines (CC0-1.0); those files were not opened while drafting; nothing was adapted from them. The handle smart pointer and its lookup body are copied from this project's shared header skyrim_shared/refs/BSPointerHandleLookup.h, with the handle's copy constructor and copy assignment written out.
// 0x5f0ad0 MenuTopicManager::EndDialogue
#include "include/5f0ad0/MenuTopicManager_5f0ad0.h"

// Ends the conversation with the current speaker: plays a walk-away or goodbye topic, lets an
// actor speaker go back to its own business, resets the menu state and, when asked, the input.
void MenuTopicManager::EndDialogue(TESObjectREFR* a_target, bool a_releaseInput)
{
    SpeakerPointer speakerRef(speaker);
    TESObjectREFR* const ref = speakerRef.get();
    if (ref) {
        ref->SetDialogueWithPlayer(false, false, nullptr);
        Actor* actor = AsActor(a_target);
        const bool goodbyeForced = forceGoodbye;
        bool forwarded = false;
        if (!actor) {
            actor = AsActor(ref);
        }

        if (actor && actor->currentProcess && currentTopicInfo && actor->Function6754b0()) {
            lastSpeaker = actor->CreateRefHandle();
            lastTopicInfo = currentTopicInfo;
        } else {
            Dialogue* const last = lastSelectedDialogue;
            Dialogue* const selected = selectedResponseNode ? selectedResponseNode->item : nullptr;
            bool moreLines = false;
            if (last && last->currentResponse) {
                last->currentResponse = last->currentResponse->next;
                moreLines = last->currentResponse && last->currentResponse->item &&
                            (!selected || last->unk50 == selected->unk50);
            }
            if (!moreLines && currentTopicInfo) {
                canSkip = false;
                currentTopicInfo->Function3f2bb0(1, speaker, true);
                currentTopicInfo = nullptr;
            } else {
                Function2e0620();
            }
        }

        TESTopicInfo* const walkaway = rootTopicInfo && !forceGoodbye ? rootTopicInfo->Function5f2690() : nullptr;
        if (walkaway) {
            ref->PauseCurrentDialogue();
            DebugPrint(g_walkawayTopicFormat, walkaway->GetFormEditorID());
            if (actor) {
                actor->currentProcess->Function6f4820(actor, 0, 0, walkaway);
            } else {
                ref->PauseCurrentDialogue();
                closeInProgress = true;
                ref->FinishDialogueSound();
                closeInProgress = false;
                ref->ForwardRequest(walkaway);
                forwarded = true;
            }
        } else if (!goodbyeForced) {
            if (actor) {
                actor->currentProcess->Function6f4820(actor, 7, 0x4E, nullptr);
            } else if (TopicInfoMatch* const match = g_storyTeller21a36e8->Function53bdd0(7, 0x4E, ref, PlayerCharacter::singleton, nullptr, nullptr)) {
                ref->ForwardRequest(match->topicInfo);
                forwarded = true;
            }
        }

        if ((walkaway || goodbyeForced) && actor) {
            actor->Function67e0a0();
        }
        if (actor) {
            if (actor->currentProcess && (actor->formFlags & (TESForm::kFlagDeleted | TESForm::kFlagDisabled)) == 0) {
                actor->Function6a2580(PlayerCharacter::singleton);
                if (!actor->IsInCombat()) {
                    if (actor->currentProcess->Function6e8240(actor, true)) {
                        actor->currentProcess->Function726820(actor);
                    }
                    if (!actor->Function679460(false) || !actor->currentProcess->Function6f2210()) {
                        actor->currentProcess->Function6f5ea0(0.0f);
                    }
                    if (!forceGoodbye) {
                        actor->currentProcess->SetTalkingToPlayer(true);
                        actor->currentProcess->Function6f3370(actor, true, 0);
                        actor->currentProcess->SetTalkingToPlayer(false);
                    }
                }
            }
        } else if (lineSkipped) {
            ref->Function300c60(nullptr);
            ref->Function300c30(nullptr);
        }

        Reset();
        if (forwarded) {
            speaker = ref->CreateRefHandle();
        }
        if (g_userEvents32048d0 && a_releaseInput) {
            Function98e450();
            shutMenu = false;
            closeInProgress = true;
        }
    }
}
