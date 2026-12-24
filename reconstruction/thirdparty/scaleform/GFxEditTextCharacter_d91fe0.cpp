// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; GRect and its constructor follow the solved 0xd91e00 (its use here is a guess), its fields the CrashLogger layout, and the field offsets the solved 0xd91f90.
// SPDX-License-Identifier: CC0-1.0
// 0xd91fe0 GFxEditTextCharacter::Functiond91fe0
// Adapted bodies: the GRect constructor, from reconstruction/thirdparty/scaleform/GFxEditTextCharacter_d91e00.h
#include "GFxEditTextCharacter_d91fe0.h"

// Has the object at 0x180 fill a 16-byte result (guess: a rectangle) and stores two document values in the
// optional outputs; everything is zero when there is no such object or the callee returns false.
GRect<float> GFxEditTextCharacter::Functiond91fe0(std::size_t arg1, float* horizontalOffset, float* arg3Out)
{
    if (document->unk180) {
        GRect<float> result;
        if (document->unk180->Functione511a0(arg1, &result, nullptr, nullptr, false, nullptr)) {
            if (horizontalOffset) {
                *horizontalOffset = static_cast<float>(document->GetHScrollOffset());
            }
            if (arg3Out) {
                *arg3Out = static_cast<float>(document->Functione4dee0());
            }
            return result;
        }
    }

    if (horizontalOffset) {
        *horizontalOffset = 0.0f;
    }
    if (arg3Out) {
        *arg3Out = 0.0f;
    }
    return GRect<float>();
}
