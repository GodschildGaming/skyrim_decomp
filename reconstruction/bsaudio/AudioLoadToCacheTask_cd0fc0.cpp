// Source exposure: mixed (the game's run-time type names; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xcd0fc0 AudioLoadToCacheTask::Functioncd0fc0
// CI hash: 0xcd0fc0 ?Functioncd0fc0@AudioLoadToCacheTask@@QEAAXXZ
// Adapted bodies: none.
#include "AudioLoadToCacheTask_cd0fc0.h"

// Lets go of the sound without adding it to the cache.
void AudioLoadToCacheTask::Functioncd0fc0()
{
    sound->Functioncd53d0(false);
    g_audioManager3273930->ComposeMessage(SOUND_MSG::ReleaseSound, 0, 0, sound, nullptr, g_zeroPoint331c458);
}
