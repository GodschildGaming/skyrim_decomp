// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the reference counting follows GFxASCharacter_d331d0.h, the allocation GRefCountNTSImpl_cf31f0.h, the weak reference GASMovieClipObject_d5b1e0.h, the object layout GASObject.h, the built-in table GASGlobalContext.h, the global context call GASObject_d10ff0.h, the byte argument SpriteScriptObjectd666b0_d666b0.h and the value layout GASFnCall_d0c7f0.h and GFxSprite_d62970.h, all under reconstruction/thirdparty/scaleform; names and declarations from CommonLibSSE-NG and the CrashLogger PDB as labelled in GFxEditTextCharacter_d93fc0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd94160 GFxEditTextCharacter::Functiond94160
// Adapted bodies: AddRef and Release from GFxASCharacter_d331d0.h, operator new from GRefCountNTSImpl_cf31f0.h (both under reconstruction/thirdparty/scaleform)
#include "GFxEditTextCharacter_d94160.h"

// Returns the script object kept at 0x1A8; when there is none, first creates it with the character's own __proto__.
TextScriptObjectd94160* GFxEditTextCharacter::Functiond94160()
{
    if (!unk1A8.object) {
        unk1A8.Adopt(new (this) TextScriptObjectd94160(this));
    }
    return unk1A8.object;
}
