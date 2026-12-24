// Source exposure: mixed (community headers; sibling game-code names, through reconstruction/bscore/BSTArray_3aa130.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14b5b0 EffectSetting::SetSound
// CI hash: 0x14b5b0 ?SetSound@EffectSetting@@QEAAXW4SoundID@MagicSystem@@PEAVBGSSoundDescriptorForm@@@Z
// Adapted bodies: none
#include "EffectSetting_14b5b0.h"

// Replaces or adds the sound for one moment of the effect; a null sound removes the entry.
void EffectSetting::SetSound(MagicSystem::SoundID a_id, BGSSoundDescriptorForm* a_sound)
{
    std::uint32_t index = 0;
    const bool    found = FindSound(a_id, index);
    auto&         sounds = effectSounds;

    if (a_sound) {
        if (found) {
            static_cast<SoundPair*>(sounds.QBuffer())[index].sound = a_sound;
            return;
        }
        const std::uint32_t added = sounds.AddUninitialized(
            BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&sounds), sounds.QAllocSize(),
            sizeof(SoundPair));
        if (added != 0xFFFFFFFF) {
            SoundPair& pair = static_cast<SoundPair*>(sounds.QBuffer())[added];
            pair.id = a_id;
            pair.sound = a_sound;
        }
    } else if (found) {
        // The existing ordered erase is declared over its own view of the array header.
        BSTArrayEraseOrdered5::Op14c910(reinterpret_cast<BSTArrayHeap*>(&sounds), index, 1);
    }
}
