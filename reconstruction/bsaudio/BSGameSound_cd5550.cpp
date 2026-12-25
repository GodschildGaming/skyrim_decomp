// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged bsaudio/BSXAudio2GameSound_cd5410.cpp
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the volume clamp takes the limit when the comparison is unordered, which matches only under the fast floating-point recipe.
// 0xcd5550 BSGameSound::Functioncd5550
// Adapted bodies: BSGameSound::Functioncd5550 from BSXAudio2GameSound::Functioncd5410 of bsaudio/BSXAudio2GameSound_cd5410.cpp; this one returns the attenuation itself.
// kMinAttenuation, kSilentBit, scaled, attenuation, attenuates: GUESS(low)
#include "BSGameSound_cd5550.h"

// Returns the sound's attenuation in hundredths of a decibel, from -10000 (silent) to 0 (full volume).
// The volume is the product of the master, sound and category volumes; the sound's own attenuations are then subtracted.
std::int16_t BSGameSound::Functioncd5550()
{
    constexpr std::int32_t  kMinAttenuation = -10000;
    constexpr std::uint32_t kSilentBit = 10;

    std::int32_t attenuation = kMinAttenuation;
    if (!TestBit(flags, kSilentBit)) {
        float scaled = BSAudioManager::Functioncca610()->masterVolume * volume;
        if (category) {
            scaled *= category->Unk_02();
        }
        if (scaled < 1.1920929e-07f) {
            scaled = 1.1920929e-07f;
        }
        if (scaled > 1.0f) {
            scaled = 1.0f;
        }
        attenuation = static_cast<std::int16_t>(log10f(scaled) * 2000.0f);
        attenuation -= unk6C;
        attenuation -= systemAttenuation;
        attenuation -= staticAttenuation;

        bool attenuates = (soundType & 1u) != 0;
        if (outputModel) {
            attenuates = outputModel->Unk_04() && outputModel->Unk_01();
        }
        if (!attenuates) {
            attenuates = ((soundType >> 2) & 1u) != 0;
            if (outputModel) {
                attenuates = outputModel->Unk_04() && outputModel->Unk_02();
            }
        }
        if (attenuates) {
            attenuation -= unk6A;
        }

        if (attenuation > 0) {
            attenuation = 0;
        } else if (attenuation < kMinAttenuation) {
            attenuation = kMinAttenuation;
        }
    }
    return static_cast<std::int16_t>(attenuation);
}
