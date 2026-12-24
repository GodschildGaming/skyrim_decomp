// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x128ebf0 (leaves/RecordUpdates); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x128ebb0 Function128ebb0
// CI hash: 0x128ebb0 ?Function128ebb0@@YA_KPEB_W@Z
// Adapted bodies: the compared body, from its twin 0x128ebf0 (leaves/RecordUpdates)
#include "FreeFunction_128ebb0.h"

#include <string.h>

// Counts the characters before the end of the wide text.
std::size_t Function128ebb0(const wchar_t* a_text)
{
    return wcslen(a_text);
}
