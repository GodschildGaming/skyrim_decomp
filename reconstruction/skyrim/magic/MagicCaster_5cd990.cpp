// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except BSTArray::operator[] in the header, which follows CommonLibSSE-NG; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5cd990 MagicCaster::PrepareSound
// Adapted bodies: none
#include "MagicCaster_5cd990.h"

// Looks up the sound of the given kind on the spell's main effect (the current spell when none is
// given) and calls Functioncc9dd0 on the caster's handle for that kind (presumably a reset); when
// there is a sound and a caster reference, builds the sound into the handle and makes it follow
// the reference's 3D.
void MagicCaster::PrepareSound(MagicSystem::SoundID a_sound, MagicItem* a_spell)
{
    if (!a_spell) {
        a_spell = currentSpell;
    }
    EffectSetting* const effect = a_spell ? a_spell->GetAVEffect() : nullptr;
    BGSSoundDescriptorForm* const sound = effect ? effect->GetSound(a_sound) : nullptr;
    BSSoundHandle& handle = sounds[static_cast<std::uint32_t>(a_sound)];
    handle.Functioncc9dd0();
    if (sound && GetCasterStatsObject()) {
        BSAudioManager::GetSingleton()->BuildSoundDataFromDescriptor(handle, sound, 0);
        handle.SetObjectToFollow(GetCasterStatsObject()->Get3D2());
    }
}
