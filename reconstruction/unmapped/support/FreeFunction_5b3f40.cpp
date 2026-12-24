// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5b3f40 Function5b3f40
// Adapted bodies: none.
#include "FreeFunction_5b3f40.h"

// Resolve a named value, enable its associated item if present and refresh.
void Function5b3f40(const Value5b3f40* input)
{
    Value5b3f40 result;
// Read fills the payload and sets the indirect storage flag.
    Read5b3f40(input->owner, input->data, g_name5b3f40, &result, (input->flags & 0x8f) == 8);
    auto key = result.IsOwned5b3f40() ? *result.indirect : result.data;
    if (auto item = Find5b3f40(g_store5b3f40, key))
        Enable5b3f40(item, true);
    Update5b3f40(true);
}
