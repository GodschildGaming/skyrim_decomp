// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations from CommonLibSSE-NG, names from the CrashLogger PDB and from solved units of this repository, as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd9d270 GFxEditTextCharacter::Functiond9d270
// Adapted bodies: none
#include "GFxEditTextCharacter_d9d270.h"

// Releases the styled text, builds a new one on the global heap and passes it, with
// the positions 0 and -1, to 0xe3dc20 on the given styled text.
void GFxEditTextCharacter::Functiond9d270(const StyledText& other)
{
    if (styledText) {
        styledText->Release();
    }
    GMemoryHeap* heap = g_globalHeap3275ae0;
    SharedPartd8dbe0* part = new (heap) SharedPartd8dbe0(heap, true);
    styledText = new (heap) StyledText(part);
    other.Functione3dc20(styledText, 0, static_cast<std::size_t>(-1));
    if (part) {
        part->Release();
    }
}
