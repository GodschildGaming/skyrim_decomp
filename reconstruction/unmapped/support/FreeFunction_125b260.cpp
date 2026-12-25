// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x125b260 Function125b260
// Adapted bodies: none.
#include "FreeFunction_125b260.h"

// Look up a request only when its text contains one to 31 characters.
void* Function125b260(Request_125b260 request)
{
    const auto& text = request.text_125b260;
    if (std::strlen(text.Get_125b260()) - 1 <= 30)
        return Lookup_125b260(text.Get_125b260());
    return nullptr;
}
