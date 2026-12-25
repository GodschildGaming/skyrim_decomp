// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the texts and the replacing step are from the merged headers TextBuffer1407990.h and ServiceRequest.h.
// SPDX-License-Identifier: CC0-1.0
// Function13011d0, a_target, a_source: GUESS(low); the owner is unknown
// TextBuffer1407990: GUESS(low) STANDIN; declared in the included header
// InlineText: GUESS(low) STANDIN; declared in a header that the included one brings in
// Adapted bodies: none
#pragma once

#include "TextBuffer1407990.h"

// Replaces the text of a_target with that of a_source. The room of a_source is a guess: the code does not show it.
void Function13011d0(TextBuffer1407990& a_target, const InlineText<char, 0x1000>& a_source);  // compared: 0x13011d0
