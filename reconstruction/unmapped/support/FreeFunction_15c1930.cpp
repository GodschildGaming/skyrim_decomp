// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15c1930 Function15c1930
// CI hash: 0x15c1930 ?Function15c1930@@YAXIPEAUInput15c1930@@@Z
// Adapted bodies: none.
#include "FreeFunction_15c1930.h"

// Send the input text or its fallback to the registered callback as a single entry.
void Function15c1930(unsigned id, Input15c1930* input)
{
    Strings15c1930 strings{};
    const char* text = input->text ? input->text : fallback15c1930;
    strings.push_back(text);
    if (callback15c1930)
        callback15c1930(id, strings);
}
