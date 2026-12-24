// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156e1c0 Function156e1c0
// Adapted bodies: none.
#include "FreeFunction_156e1c0.h"

// Build a string from a leading character followed by the supplied text.
Text156e1c0 Function156e1c0(char ch, const Text156e1c0& suffix)
{
    Text156e1c0 result(ch);
    result.Append156e1c0(suffix.data);
    return result;
}
