// Source exposure: mixed (the pinned image listing; community declarations; sibling bodies through NiPointer.h; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x116f430 BSScaleformExternalTexture::~BSScaleformExternalTexture
// CI hash: 0x116f430 ??1BSScaleformExternalTexture@@QEAA@XZ
// Adapted bodies: BSScaleformExternalTexture::~BSScaleformExternalTexture, the same body as in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSScaleformExternalTexture.h:18 (MIT).
#include "BSScaleformExternalTexture_116f430.h"

// Gives the texture back before the members are destroyed.
BSScaleformExternalTexture::~BSScaleformExternalTexture()
{
    ReleaseTexture();
}
