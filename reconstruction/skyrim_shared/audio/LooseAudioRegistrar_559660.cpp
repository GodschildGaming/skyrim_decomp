// Source exposure: mixed (the pinned image listing; run-time type names of the image; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x559660 LooseAudioRegistrar::Create
// CI hash: 0x559660 ?Create@LooseAudioRegistrar@@SAXXZ
// Adapted bodies: none.
#include "LooseAudioRegistrar_559660.h"

// Makes the registrar in its own memory if there is none yet.
void LooseAudioRegistrar::Create()
{
    if (!instance) {
        instance = new (g_registrar559660) LooseAudioRegistrar;
    }
}
