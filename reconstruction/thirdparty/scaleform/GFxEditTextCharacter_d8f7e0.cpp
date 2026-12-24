// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xd8f7e0 GFxEditTextCharacter::Functiond8f7e0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "GFxEditTextCharacter_d8f7e0.h"

// Returns 1, 0 or -1 from the flags and the argument: 1 when the checks pass and flag is false,
// -1 when they fail and flag is true, 0 otherwise.
int GFxEditTextCharacter::Functiond8f7e0(bool flag)
{
    int result = 0;
    if (FlagsAllow()) {
        bool wanted = HasUnk4000() || unk138->unk18 != 0;
        if (!wanted) {
            GFxMovieRoot* const root = OwningRoot();
            if (characterFlags & kUnk00000001) {
                Scaleform::GFx::Text::EditorKit* const kit = document->editorKit;
                if (kit) {
                    wanted = (kit->IsUnk0001Clear() && root->Functiond4b5c0(this)) || kit->HasUnk0020();
                }
            }
        }
        if (wanted && !flag) {
            result = 1;
        } else if (!wanted && flag) {
            result = -1;
        }
    } else if (flag) {
        result = -1;
    }
    return result;
}
