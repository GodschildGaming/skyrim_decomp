// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12927d0 Function12927d0
// Adapted bodies: none.

#include "FreeFunction_12927d0.h"

// When a_src is non-null, parses tokens into a temporary array and assigns the third token (or g_emptyStr_12927d0 if null) to a_dst.
void Function12927d0(void* a_src, void* a_dst)
{
    // NOTE: original function does not check a_dst or the parsed token array buffer/length for null or bounds.
    if (!a_src) {
        return;
    }

    Arr_12927d0 tokens;
    Parse_12927d0(a_src, g_delim_12927d0, &tokens, true);
    const char* str = tokens.data00[2].str00;
    AssignStr_12927d0(a_dst, str ? str : g_emptyStr_12927d0);
}
