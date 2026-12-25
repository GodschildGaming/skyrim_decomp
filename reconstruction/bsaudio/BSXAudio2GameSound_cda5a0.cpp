// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the stand-ins and SeekToSample follow the merged bsaudio/BSXAudio2GameSound_cda650
// SPDX-License-Identifier: CC0-1.0
// 0xcda5a0 BSXAudio2GameSound::Seek
// Adapted bodies: BSXAudio2GameSound::SeekToSample (inline, in the header) from bsaudio/BSXAudio2GameSound_cda650.cpp
#include "BSXAudio2GameSound_cda5a0.h"

// Moves playback to a time given in milliseconds, when the sound has a voice.
void BSXAudio2GameSound::Seek(std::uint32_t a_time)
{
    if (sourceVoice) {
        SeekToSample(src->MillisecondsToSamples(a_time));
    }
}
