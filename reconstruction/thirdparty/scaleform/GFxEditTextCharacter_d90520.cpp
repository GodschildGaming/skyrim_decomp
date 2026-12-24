// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd90520 GFxEditTextCharacter::Functiond90520
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "GFxEditTextCharacter_d90520.h"

// When the document has an editor kit: replaces the kit's shared text, passes it the owned object if one
// is found, the empty text and a value read from the kit, then sets a flag bit on the movie root.
void GFxEditTextCharacter::Functiond90520()
{
    if (document->GetEditorKit()) {
        const GPtr<SharedText> text(document->GetEditorKit()->ReplaceSharedText());
        if (unk1A8) {
            if (void* const source = unk1A8->GetOwnedObject()) {
                text->Functione53ae0(source);
            }
        }
        text->AssignText(kEmptyWideText1a273a8, static_cast<std::size_t>(-1));
        text->Functione538a0(document->GetEditorKit()->Functione51d30());
        if (GFxMovieRoot* const root = OwningRoot()) {
            root->rootFlags |= kRootTextDirty;
        }
    }
}
