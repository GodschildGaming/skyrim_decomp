// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xccb540 BSAudioManager::KillAll
// CI hash: 0xccb540 ?KillAll@BSAudioManager@@QEAAX_NI@Z
// 0xccce50 BSAudioManager::SetListenerPosition
// CI hash: 0xccce50 ?SetListenerPosition@BSAudioManager@@QEAAXAEBVNiPoint3@@@Z
// 0xcccea0 BSAudioManager::SetListenerOrientation
// CI hash: 0xcccea0 ?SetListenerOrientation@BSAudioManager@@QEAAXAEBVNiPoint3@@0@Z
// 0xccb830 BSAudioManager::PlayAfter
// CI hash: 0xccb830 ?PlayAfter@BSAudioManager@@QEAAXII@Z
// 0xccbab0 BSAudioManager::FadeInPlay
// CI hash: 0xccbab0 ?FadeInPlay@BSAudioManager@@QEAAXIG@Z
// 0xccbcd0 BSAudioManager::Functionccbcd0
// CI hash: 0xccbcd0 ?Functionccbcd0@BSAudioManager@@QEAAXIPEAXG@Z
// 0xccbda0 BSAudioManager::SetOutputModel
// CI hash: 0xccbda0 ?SetOutputModel@BSAudioManager@@QEAAXIPEAX@Z
// 0xccbe00 BSAudioManager::SetVolume
// CI hash: 0xccbe00 ?SetVolume@BSAudioManager@@QEAAXIM@Z
// 0xccbf20 BSAudioManager::SetFrequency
// CI hash: 0xccbf20 ?SetFrequency@BSAudioManager@@QEAAXIM@Z
// 0xccc280 BSAudioManager::SetStaticAttenuation
// CI hash: 0xccc280 ?SetStaticAttenuation@BSAudioManager@@QEAAXIG@Z
// 0xccc2e0 BSAudioManager::Functionccc2e0
// CI hash: 0xccc2e0 ?Functionccc2e0@BSAudioManager@@QEAAXIG@Z
// 0xccc330 BSAudioManager::Functionccc330
// CI hash: 0xccc330 ?Functionccc330@BSAudioManager@@QEAAXIMM@Z
// 0xccc710 BSAudioManager::Functionccc710
// CI hash: 0xccc710 ?Functionccc710@BSAudioManager@@QEAAXIPEAXH@Z
// 0xccc760 BSAudioManager::SetObjectToFollow
// CI hash: 0xccc760 ?SetObjectToFollow@BSAudioManager@@QEAAXIPEAVNiAVObject@@@Z
// 0xccc880 BSAudioManager::Functionccc880
// CI hash: 0xccc880 ?Functionccc880@BSAudioManager@@QEAAXPEAXPEAVNiAVObject@@@Z
// 0xccc900 BSAudioManager::Functionccc900
// CI hash: 0xccc900 ?Functionccc900@BSAudioManager@@QEAAXIH@Z
// 0xccca00 BSAudioManager::Functionccca00
// CI hash: 0xccca00 ?Functionccca00@BSAudioManager@@QEAAXI_N@Z
// 0xcccaa0 BSAudioManager::Functioncccaa0
// CI hash: 0xcccaa0 ?Functioncccaa0@BSAudioManager@@QEAAXIH@Z
// 0xcccaf0 BSAudioManager::StopMovingSoundOnTarget
// CI hash: 0xcccaf0 ?StopMovingSoundOnTarget@BSAudioManager@@QEAAXPEAVNiAVObject@@MI@Z
// 0xccd150 BSAudioManager::Functionccd150
// CI hash: 0xccd150 ?Functionccd150@BSAudioManager@@QEAAXW4SOUND_MSG@@IHPEAX@Z
// 0xcd0db0 BSAudioManager::NotifyVolumeChanged
// CI hash: 0xcd0db0 ?NotifyVolumeChanged@BSAudioManager@@QEAAXXZ
// 0xccb170 BSAudioManager::BuildSoundDataFromFile
// CI hash: 0xccb170 ?BuildSoundDataFromFile@BSAudioManager@@QEAAXAEAUBSSoundHandle@@AEBUResourceID@@II@Z
// Adapted bodies: none.
#include "BSAudioManager_ccb540.h"

#include <intrin.h>

// Stops every sound, and can wait until none is active or the time is up.
void BSAudioManager::KillAll(bool a_block, std::uint32_t a_timeout)
{
    ComposeMessage(SOUND_MSG::KillAll, 0, 0, nullptr, nullptr, g_zeroPoint331c458);

    const std::uint32_t start = GetTickCount();
    std::uint32_t attempts = 0;
    if (a_block) {
        do {
            if (activeSounds.CountUsed() == 0) {
                break;
            }
            // Give up the time slice for the first ten thousand rounds, then sleep a millisecond each round.
            if (attempts < 10000) {
                ++attempts;
                Sleep(0);
            } else {
                Sleep(1);
            }
        } while (GetTickCount() - start < a_timeout);
    }
}

void BSAudioManager::SetListenerPosition(const NiPoint3& a_position)
{
    ComposeMessage(SOUND_MSG::SetListenerPosition, 0, 0, nullptr, nullptr, a_position);
}

void BSAudioManager::SetListenerOrientation(const NiPoint3& a_front, const NiPoint3& a_top)
{
    ComposeMessage(SOUND_MSG::SetListenerFrontOrientation, 0, 0, nullptr, nullptr, a_front);
    ComposeMessage(SOUND_MSG::SetListenerTopOrientation, 0, 0, nullptr, nullptr, a_top);
}

void BSAudioManager::PlayAfter(std::uint32_t a_soundID, std::uint32_t a_delay)
{
    const std::uint32_t start = GetTickCount() + (a_delay <= kMaxDelay ? a_delay : kMaxDelay);
    ComposeMessage(SOUND_MSG::PlayAfter, a_soundID, start, nullptr, nullptr, g_zeroPoint331c458);
}

void BSAudioManager::FadeInPlay(std::uint32_t a_soundID, std::uint16_t a_fadeTimeMS)
{
    ComposeMessage(SOUND_MSG::FadeIn, a_soundID, 0, nullptr, nullptr, g_zeroPoint331c458);
    ComposeMessage(SOUND_MSG::Play, a_soundID, 0, nullptr, nullptr, g_zeroPoint331c458);
    FadeSoundccb9a0(a_soundID, 0, a_fadeTimeMS, 0);
}

void BSAudioManager::Functionccbcd0(std::uint32_t a_soundID, void* a_payload, std::uint16_t a_mode)
{
    if (a_payload) {
        ComposeMessage(SOUND_MSG::Unk49, a_soundID, a_mode, a_payload, nullptr, g_zeroPoint331c458);
    }
}

void BSAudioManager::SetOutputModel(std::uint32_t a_soundID, void* a_outputModel)
{
    if (a_outputModel) {
        ComposeMessage(SOUND_MSG::SetOutputModel, a_soundID, 0, a_outputModel, nullptr, g_zeroPoint331c458);
    }
}

void BSAudioManager::SetVolume(std::uint32_t a_soundID, float a_volume)
{
    ComposeMessage(SOUND_MSG::SetVolume, a_soundID, static_cast<std::int32_t>(a_volume * kThousandths), nullptr, nullptr, g_zeroPoint331c458);
}

void BSAudioManager::SetFrequency(std::uint32_t a_soundID, float a_frequency)
{
    ComposeMessage(SOUND_MSG::SetFrequency, a_soundID, static_cast<std::int32_t>(a_frequency * kThousandths), nullptr, nullptr, g_zeroPoint331c458);
}

void BSAudioManager::SetStaticAttenuation(std::uint32_t a_soundID, std::uint16_t a_attenuation)
{
    ComposeMessage(SOUND_MSG::SetStaticAttenuation, a_soundID, a_attenuation < kMaxAttenuation ? a_attenuation : kMaxAttenuation, nullptr, nullptr, g_zeroPoint331c458);
}

void BSAudioManager::Functionccc2e0(std::uint32_t a_soundID, std::uint16_t a_value)
{
    ComposeMessage(SOUND_MSG::Unk22, a_soundID, a_value, nullptr, nullptr, g_zeroPoint331c458);
}

void BSAudioManager::Functionccc330(std::uint32_t a_soundID, float a_first, float a_second)
{
    // The queue entry has one integer and one pointer, so the second number travels in the pointer.
    if (a_second > 0.0f && a_first != a_second) {
        ComposeMessage(SOUND_MSG::Unk23, a_soundID, static_cast<std::uint32_t>(a_first * kThousandths),
                       reinterpret_cast<void*>(static_cast<std::uint64_t>(a_second * kThousandths)), nullptr, g_zeroPoint331c458);
    }
}

void BSAudioManager::Functionccc710(std::uint32_t a_soundID, void* a_callback, std::int32_t a_value)
{
    ComposeMessage(SOUND_MSG::Unk44, a_soundID, a_value, a_callback, nullptr, g_zeroPoint331c458);
}

void BSAudioManager::SetObjectToFollow(std::uint32_t a_soundID, NiAVObject* a_node)
{
    ComposeMessage(SOUND_MSG::SetPosition, a_soundID, 0, nullptr, nullptr, a_node->worldTranslate);
    ComposeMessage(SOUND_MSG::RegisterMovingSound, a_soundID, 0, nullptr, a_node, g_zeroPoint331c458);
}

void BSAudioManager::Functionccc880(void* a_payload, NiAVObject* a_node)
{
    ComposeMessage(SOUND_MSG::Unk32, 0, 0, a_payload, a_node, g_zeroPoint331c458);
}

void BSAudioManager::Functionccc900(std::uint32_t a_soundID, std::int32_t a_value)
{
    ComposeMessage(SOUND_MSG::Unk45, a_soundID, a_value, nullptr, nullptr, g_zeroPoint331c458);
}

void BSAudioManager::Functionccca00(std::uint32_t a_soundID, bool a_value)
{
    ComposeMessage(SOUND_MSG::Unk46, a_soundID, a_value, nullptr, nullptr, g_zeroPoint331c458);
}

void BSAudioManager::Functioncccaa0(std::uint32_t a_soundID, std::int32_t a_value)
{
    ComposeMessage(SOUND_MSG::Unk47, a_soundID, a_value, nullptr, nullptr, g_zeroPoint331c458);
}

void BSAudioManager::StopMovingSoundOnTarget(NiAVObject* a_node, float a_value, std::uint32_t a_extra)
{
    // The second number travels in the pointer of the queue entry.
    ComposeMessage(SOUND_MSG::StopMovingSoundOnTarget, 0, static_cast<std::int32_t>(a_value * kThousandths),
                   reinterpret_cast<void*>(static_cast<std::uint64_t>(a_extra)), a_node, g_zeroPoint331c458);
}

void BSAudioManager::Functionccd150(SOUND_MSG a_type, std::uint32_t a_target, std::int32_t a_number, void* a_payload)
{
    ComposeMessage(a_type, a_target, a_number, a_payload, nullptr, g_zeroPoint331c458);
}

void BSAudioManager::NotifyVolumeChanged()
{
    ComposeMessage(SOUND_MSG::VolumeChanged, 0, 0, nullptr, nullptr, g_zeroPoint331c458);
}

// Creates the sound of a file, hands back its handle and asks the audio thread to load it.
void BSAudioManager::BuildSoundDataFromFile(BSSoundHandle& a_soundHandle, const ResourceID& a_file, std::uint32_t a_flags,
                                            std::uint32_t a_priority)
{
    AutoMemContext context(kAudioMemoryContext);
    a_soundHandle.soundID = BSSoundHandle::kInvalidID;
    a_soundHandle.assumeSuccess = false;
    a_soundHandle.state = 0;

    // Sounds are created on several threads, so the counter changes atomically.
    const std::uint32_t soundID = _InterlockedIncrement(&g_soundCounter3273924);
    BSGameSound* const sound = g_soundFactory3273938->Create(a_file);
    sound->soundType = a_flags;
    sound->soundID = soundID;
    sound->priority = a_priority;
    a_soundHandle.soundID = soundID;
    a_soundHandle.assumeSuccess = false;
    a_soundHandle.state = 0;
    RegisterSoundStatecd4400(soundID, a_flags, &g_soundStateLock3273950, stateMap);
    ComposeMessage(SOUND_MSG::LoadForPlayback, sound->soundID, 0, sound, nullptr, g_zeroPoint331c458);
}
