// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x128efa0 (unmapped/support/FreeFunction_128efa0); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x128efc0 Function128efc0
// CI hash: 0x128efc0 ?Function128efc0@@YAPEB_WPEB_W@Z
// Adapted bodies: the compared body, from its twin 0x128efa0 (unmapped/support/FreeFunction_128efa0).
#include "FreeFunction_128efc0.h"

// Returns the text, or the shared empty wide text when there is none.
const wchar_t* Function128efc0(const wchar_t* a_text)
{
    return a_text == nullptr ? kEmptyWideText1a273a8 : a_text;
}
