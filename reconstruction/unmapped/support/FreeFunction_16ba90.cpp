// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x16ba90 Function16ba90

#include "FreeFunction_16ba90.h"

// Zeroes *a_out, checks for extra entry 0x77 with an active Data_16ba90 payload, and if present evaluates Call_17e9b0 with a local Wrapper_16ba90 to write *a_out; returns a_out.
std::uint32_t* Function16ba90(Obj_16ba90* a_self, std::uint32_t* a_out)
{
    // NOTE: original function does not check a_out or extra->data10 for null.
    *a_out = 0u;
    if (Lookup_17e840(a_self, 0x77u) != nullptr) {
        Extra_16ba90* extra = Lookup_17e840(a_self, 0x77u);
        if (extra != nullptr) {
            Data_16ba90* data = extra->data10;
            if (data->flag20 == 0u && (data->ptr18 != nullptr || data->val10 != 0u)) {
                Wrapper_16ba90 wrapper;
                std::uint32_t  tmpOut;
                *a_out = *Call_17e9b0(&tmpOut, a_self, &wrapper);
            }
        }
    }
    return a_out;
}
