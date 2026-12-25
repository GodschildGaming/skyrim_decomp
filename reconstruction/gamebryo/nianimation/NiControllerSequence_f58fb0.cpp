// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf58fb0 NiControllerSequence::PostLinkObject
// CI hash: 0xf58fb0 ?PostLinkObject@NiControllerSequence@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none.
#include "NiControllerSequence_f58fb0.h"

// Gives every name tag its text from the palette of an old file, then lets go of the palette.
void NiControllerSequence::PostLinkObject(NiStream& a_stream)
{
    NiObject::PostLinkObject(a_stream);
    if (deprecatedStringPalette) {
        for (std::uint32_t index = 0; index < arraySize; ++index) {
            Functionf57100(&idTagArray[index], deprecatedStringPalette, a_stream);
        }
        deprecatedStringPalette = nullptr;
    }
}
