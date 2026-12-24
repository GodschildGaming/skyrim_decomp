// Source exposure: mixed (the pinned image listing; CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing.
// 0xcc9990 BSSoundHandle::GetDuration
// GetDurationById: callee at 0xccbfd0, declared only; reconstructed as BSAudioManager::GetDuration in bsaudio/BSAudioManager_ccbc20.cpp
// Adapted bodies: none
#include "BSSoundHandle_cc9990.h"

// Reads the duration of the sound this handle refers to; an invalid id yields zero.
unsigned long long BSSoundHandle::GetDuration()
{
    const std::uint32_t id = soundID;
    if (id != 0xFFFFFFFFu) {
        return GetDurationById(StaticDataReaders::ReadStaticcca610(), id);
    }
    return 0;
}
