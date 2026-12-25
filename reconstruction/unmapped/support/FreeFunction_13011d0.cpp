// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the texts and the replacing step are from the merged headers TextBuffer1407990.h and ServiceRequest.h.
// SPDX-License-Identifier: CC0-1.0
// 0x13011d0 Function13011d0
// Adapted bodies: none
// Names as labelled in the header.
#include "FreeFunction_13011d0.h"

// Empties a_target, then appends the text of a_source to it.
void Function13011d0(TextBuffer1407990& a_target, const InlineText<char, 0x1000>& a_source)
{
    a_target.Assign(a_source.Get());
}
