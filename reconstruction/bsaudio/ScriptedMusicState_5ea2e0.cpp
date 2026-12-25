// Source exposure: mixed (the pinned image listing and its RTTI; community headers; the public New Vegas sibling decompilation through the included headers).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5ea2e0 TESAudio::ScriptedMusicState::RemoveAll
// CI hash: 0x5ea2e0 ?RemoveAll@ScriptedMusicState@TESAudio@@QEAAXXZ
// Adapted bodies: none.
#include "ScriptedMusicState_5ea2e0.h"

// Asks the music manager to drop every music type in the list at once, then empties the list.
void TESAudio::ScriptedMusicState::RemoveAll()
{
    MusicTypeArray5ea2e0& music = activeMusic;
    if (music.size() != 0) {
        for (BGSMusicType*& musicType : music) {
            if (musicType) {
                BSMusicEvent5ea2e0 event = { musicType, BSMusicEvent5ea2e0::MUSIC_MESSAGE_TYPE::kRemoveImmediate };
                g_musicEventSink31a57a0->ProcessEvent(&event, nullptr);
            }
        }
    }
    music.clear();
}
