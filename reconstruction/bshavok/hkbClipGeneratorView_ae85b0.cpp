// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations, also through the included headers).
// Code origin: original reconstruction from the pinned image listing; the class view comes from hkbClipGeneratorView_ae79f0.h of this change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xae85b0 hkbClipGeneratorView::Deactivate
// CI hash: 0xae85b0 ?Deactivate@hkbClipGeneratorView@@QEAAXAEBVhkbContext@@@Z
// Adapted bodies: none.
#include "hkbClipGeneratorView_ae85b0.h"

// Ends the clip: drops the echoes, the mapper data, the mirrored animation and the binding, and puts
// the original triggers back. A node with user data is reported to the global listener, if there is one.
void hkbClipGeneratorView::Deactivate(const hkbContext& a_context)
{
    ClearIgnoreStartTime();
    echos.SetSize(0);
    if (mapperData) {
        mapperData->RemoveReference();
    }
    mapperData = nullptr;
    if (animationBindingIndex != -1) {
        triggers = originalTriggers;
        originalTriggers.Reset();
    }
    if (mirroredAnimation) {
        mirroredAnimation->RemoveReference();
        mirroredAnimation = nullptr;
    }
    binding = nullptr;
    if (animationControl._ptr) {
        animationControl._ptr->SetAnimationBinding(nullptr);
    }
    if (userData != 0 && g_nodeListener325bb90) {
        g_nodeListener325bb90->Slot03(a_context, this, 0);
    }
}
