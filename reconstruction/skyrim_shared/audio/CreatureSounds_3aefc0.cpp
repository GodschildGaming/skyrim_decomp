// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3aefc0 CreatureSounds::InitItem
// CI hash: 0x3aefc0 ?InitItem@CreatureSounds@@QEAAXPEAVTESForm3aefc0@@@Z
// Adapted bodies: none
#include "CreatureSounds_3aefc0.h"

// Replaces the form number of every sound with the sound form, using the last plugin file of a_owner.
void CreatureSounds::InitItem(TESForm3aefc0* a_owner)
{
    if (a_owner) {
        for (std::uint32_t i = 0; i < kSoundTypeCount; ++i) {
            if (sounds[i]) {
                sounds[i]->ForEach([a_owner](Sound* a_sound) {
                    if (a_sound) {
                        std::uint32_t formID = a_sound->formID;
                        if (formID) {
                            TESForm3aefc0::AddCompileIndex(formID, a_owner->GetFile(kLastFile));
                            a_sound->descriptor = BGSSoundDescriptorForm::Function559a10(formID);
                        }
                    }
                    return true;
                });
            }
        }
    }
}
