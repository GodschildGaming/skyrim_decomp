// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations from CommonLibSSE-NG, names from the CrashLogger PDB and from solved units of this repository, as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd9d490 GFxEditTextCharacter::Functiond9d490
// Adapted bodies: none
#include "GFxEditTextCharacter_d9d490.h"

// Releases and clears the styled text, resizes the wide buffer, converts the characters of the new text into
// it, and passes the buffer's text and length to virtual slot 1.
void GFxEditTextCharacter::Functiond9d490(const GString& newText)
{
    if (styledText) {
        styledText->Release();
        styledText = nullptr;
    }
    const std::size_t newLength = newText.Functioncfeb40();
    text.Resize(newLength + 1);
    Functiond04c20(text.text, newText.ToCStr(), newLength);
    OnTextChanged(text.GetText(), text.GetLength());
}
