// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB and from solved units of this repository, as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xd9cce0 GFxEditTextCharacter::Functiond9cce0
// Adapted bodies: none
#include "GFxEditTextCharacter_d9cce0.h"

// Makes an editor kit when there is none. With a kit, limits both arguments to the range from zero to
// the value the styled text returns, passes them to the kit and sets a flag on the movie root.
void GFxEditTextCharacter::Functiond9cce0(std::ptrdiff_t arg1, std::ptrdiff_t arg2)
{
    if (!document->editorKit) {
        CreateEditorKit();
    }
    if (document->editorKit) {
        arg1 = arg1 < 0 ? 0 : arg1;
        arg2 = arg2 < 0 ? 0 : arg2;
        const std::ptrdiff_t limit = static_cast<std::ptrdiff_t>(document->styledText->Functione40800());
        document->editorKit->Functione538b0(limit < arg1 ? limit : arg1, limit < arg2 ? limit : arg2);
        if (GFxMovieRoot* const root = OwningRoot()) {
            root->rootFlags |= kRootTextDirty;
        }
    }
}
