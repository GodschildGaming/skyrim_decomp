// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x21a280 Function21a280
// Adapted bodies: none
#include "FreeFunction_21a280.h"

// Queries indices 0 through 41 from a_self, appends each returned string to a_out, and returns true if any query succeeded.
bool Function21a280(void* a_self, OutArr_21a280* a_out)
{
    // NOTE: original function does not check a_out for null when Query_21a280 succeeds, nor a_out->data08 when GrowArr_21a280 returns a valid index.
    bool found = false;
    FixedStr_21a280 str;
    for (std::uint32_t i = 0u; i < 0x2Au; ++i) {
        if (Query_21a280(a_self, i, &str)) {
            std::uint32_t idx;
            {
                Grower_21a280 grower{ g_growerVtbl_21a280, a_out };
                idx = GrowArr_21a280(&a_out->size18, &grower, a_out->cap10, 8u);
            }
            if (idx != 0xFFFFFFFFu) {
                FixedStr_21a280* const data = a_out->data08;
                CopyStr_21a280(data + idx, &str);
            }
            found = true;
        }
    }
    return found;
}
