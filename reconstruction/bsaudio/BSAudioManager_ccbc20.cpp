// Source exposure: mixed (community headers; 2013 linker map and CrashLogger PDB names; sibling declarations, fo4-private@1b765c70, through bscore/BSTScatterTableKernel_12b7770.h; the pinned image listing).
// Code origin: original, written from the pinned image listing; the lock guard and the table's head come from the merged headers included by the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xccbc20 BSAudioManager::GetSoundType
// 0xccbfd0 BSAudioManager::GetDuration
// 0xccc950 BSAudioManager::GetPlaybackPosition
// CI hash: 0xccbc20 ?GetSoundType@BSAudioManager@@QEBAII@Z
// CI hash: 0xccbfd0 ?GetDuration@BSAudioManager@@QEBAHI@Z
// CI hash: 0xccc950 ?GetPlaybackPosition@BSAudioManager@@QEBAII@Z
// Adapted bodies: none
#include "BSAudioManager_ccbc20.h"

// Returns the type kept for a sound, or zero when its state is not known.
std::uint32_t BSAudioManager::GetSoundType(std::uint32_t a_soundID) const
{
    BSReadLockGuard guard(g_soundStateLock_3273950);
    return stateMap.ReadState<std::uint32_t>(a_soundID, [](const BSSoundInfo& a_info) { return a_info.soundType; });
}

// Returns the duration kept for a sound, or zero when its state is not known.
std::int32_t BSAudioManager::GetDuration(std::uint32_t a_soundID) const
{
    BSReadLockGuard guard(g_soundStateLock_3273950);
    return stateMap.ReadState<std::int32_t>(a_soundID, [](const BSSoundInfo& a_info) { return a_info.duration; });
}

// Returns the playback position kept for a sound, or zero when its state is not known.
std::uint32_t BSAudioManager::GetPlaybackPosition(std::uint32_t a_soundID) const
{
    BSReadLockGuard guard(g_soundStateLock_3273950);
    return stateMap.ReadState<std::uint32_t>(a_soundID, [](const BSSoundInfo& a_info) { return a_info.playbackPosition; });
}
