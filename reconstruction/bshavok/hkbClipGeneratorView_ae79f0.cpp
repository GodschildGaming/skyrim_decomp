// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations, also through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xae79f0 hkbClipGeneratorView::~hkbClipGeneratorView
// CI hash: 0xae79f0 ??1hkbClipGeneratorView@@UEAA@XZ
// Adapted bodies: none.
#include "hkbClipGeneratorView_ae79f0.h"

// Releases the mirrored animation; the members release what they own themselves.
hkbClipGeneratorView::~hkbClipGeneratorView()
{
    if (mirroredAnimation) {
        mirroredAnimation->RemoveReference();
    }
}
