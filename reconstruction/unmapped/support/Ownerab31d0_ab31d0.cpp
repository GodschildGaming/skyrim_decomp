// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab31d0 Ownerab31d0::Functionab31d0
// CI hash: 0xab31d0 ?Functionab31d0@Ownerab31d0@@SAXPEBD@Z
// Adapted bodies: none.
#include "Ownerab31d0_ab31d0.h"

// Converts a_message to wide text, cutting it to fit a buffer of 512 characters, and hands the
// buffer to the debugger output.
void Ownerab31d0::Functionab31d0(const char* a_message)
{
    std::size_t converted;
    wchar_t text[kTextSize];
    mbstowcs_s(&converted, text, kTextSize, a_message, kTruncate);
    OutputDebugStringW(text);
}
