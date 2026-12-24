// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd996a0 GFxEditTextCharacter::Functiond996a0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "GFxEditTextCharacter_d996a0.h"

// Copies source into the block at 0x70, or allocates a new block as a copy of it.
void GFxEditTextCharacter::Functiond996a0(const Block54& source)
{
    if (!unk70) {
        unk70 = new (this) Block54(source);
    } else {
        *unk70 = source;
    }
}
