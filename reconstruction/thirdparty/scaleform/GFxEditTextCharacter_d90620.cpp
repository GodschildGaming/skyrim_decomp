// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing, CrashLogger PDB names, CommonLibSSE-NG declarations and the merged unit GRefCountImpl and those of 0xd91f30, 0xd94d60, 0xd95d30, 0xd9c100 and 0xd9df00
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd90620 GFxEditTextCharacter::CreateEditorKit
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "GFxEditTextCharacter_d90620.h"

// Returns the document's editor kit. If there is none yet, makes one, copies three flag bits to it
// and gives it the movie root's clipboard and text key map states.
Scaleform::GFx::Text::EditorKit* GFxEditTextCharacter::CreateEditorKit()
{
    Scaleform::GFx::Text::EditorKit* kit = document->editorKit;
    if (!kit) {
        kit = document->CreateEditorKit();
        if (HasUnk0008()) {
            kit->SetUnk0001();
        }
        if (HasUnk0020()) {
            kit->SetUnk0002();
        }
        const AdoptingPtr<GFxState> clipboard(OwningRoot()->states.TakeState(kClipboardState));
        kit->SetClipboard(clipboard.held);
        const AdoptingPtr<GFxState> keyMap(OwningRoot()->states.TakeState(kKeyMapState));
        kit->SetKeyMap(keyMap.held);
        kit->SetUnk0004(HasUnk0100());
    }
    return kit;
}
