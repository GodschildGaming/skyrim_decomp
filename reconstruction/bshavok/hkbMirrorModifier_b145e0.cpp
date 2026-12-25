// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb145e0 hkbMirrorModifier::CloneNode
// CI hash: 0xb145e0 ?CloneNode@hkbMirrorModifier@@UEAAPEAV1@XZ
// Adapted bodies: none.
#include "hkbMirrorModifier_b145e0.h"

// Only a modifier with bound variables needs its own copy; the others are shared.
hkbMirrorModifier* hkbMirrorModifier::CloneNode()
{
    if (variableBindingSet && variableBindingSet->bindings._size > 0) {
        return new hkbMirrorModifier(*this);
    }
    cloneState = 3;
    AddReference();
    return this;
}
