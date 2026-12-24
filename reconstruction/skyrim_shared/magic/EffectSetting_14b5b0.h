// Source exposure: mixed (community headers; sibling game-code names, through reconstruction/bscore/BSTArray_3aa130.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; partial declarations follow reconstruction/skyrim_shared/magic/EffectSetting_14b570.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EffectSetting, EffectSetting::SoundPair, EffectSetting::effectSounds, MagicSystem::SoundID, kDrawSheatheLPM, kCharge, kReadyLoop, kRelease, kCastLoop, kHit, id, sound, a_id: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectSetting::SetSound, EffectSetting::FindSound, a_position, unk000, a_sound, sounds: GUESS(low)
// BSTArray::AddUninitialized, QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission); declared in reconstruction/bscore/BSTArray_3aa130.h, no body used here is adapted
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"
#include "../../unmapped/wrappers/BSTArrayEraseOrdered5.h"

class BGSSoundDescriptorForm;

namespace MagicSystem
{
    enum class SoundID
    {
        kDrawSheatheLPM = 0,
        kCharge = 1,
        kReadyLoop = 2,
        kRelease = 3,
        kCastLoop = 4,
        kHit = 5
    };
}

// The part of a magic effect form that holds its sounds.
class EffectSetting
{
public:
    // One sound of the effect and when it plays.
    struct SoundPair
    {
        MagicSystem::SoundID    id;     // 00
        BGSSoundDescriptorForm* sound;  // 08
    };

    void SetSound(MagicSystem::SoundID a_id, BGSSoundDescriptorForm* a_sound);  // compared: 0x14b5b0

    // Searches the sounds from a_position on; leaves the position of a match in a_position.
    bool FindSound(MagicSystem::SoundID a_id, std::uint32_t& a_position)
    {
        bool found = false;
        while (!found && a_position < effectSounds.iSize) {
            if (static_cast<SoundPair*>(effectSounds.QBuffer())[a_position].id == a_id) {
                found = true;
            } else {
                ++a_position;
            }
        }
        return found;
    }

    std::uint8_t                               unk000[0x168];  // 000
    BSTArray<SoundPair, BSTArrayHeapAllocator> effectSounds;   // 168
};
static_assert(offsetof(EffectSetting, effectSounds) == 0x168, "effectSounds offset");
