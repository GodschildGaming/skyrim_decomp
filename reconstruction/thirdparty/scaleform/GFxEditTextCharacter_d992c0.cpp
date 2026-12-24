// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: Resize and the construct and destroy loops are adapted from CommonLibSSE-NG array templates; the rest is original, from the pinned image listing, with names from the solved unit reconstruction/thirdparty/scaleform/GFxEditTextCharacter_d98e30
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd992c0 GFxEditTextCharacter::RunArray::Resize
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: Resize from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h (ResizeNoConstruct, MIT); ConstructArray and DestructArray from include/RE/G/GConstructorMov.h there (MIT)
#include "GFxEditTextCharacter_d992c0.h"

// Destroys dropped runs, adjusts the storage, and constructs added runs.
void GFxEditTextCharacter::RunArray::Resize(std::size_t wanted)
{
    const std::size_t before = count;
    if (wanted < before) {
        DestructArray(items + wanted, before - wanted);
        if (wanted < (capacity >> 1)) {
            Reserve(this, wanted);
        }
    } else if (wanted >= capacity) {
        Reserve(this, wanted + (wanted >> 2));
    }
    count = wanted;
    if (wanted > before) {
        ConstructArray(items + before, wanted - before);
    }
}
