// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; the same statements as the matched 0xc2f250 (unmapped/wrappers/FreeFunction_c2f250), with the two values exchanged.
// SPDX-License-Identifier: CC0-1.0
// 0xc2f280 Functionc2f280
// CI hash: 0xc2f280 ?Functionc2f280@@YAXPEAXPEAGG@Z
// Adapted bodies: none.
#include "FreeFunction_c2f280.h"

// Puts a_id in the first unused place of a list of three ids; a full list is left as it is.
void Functionc2f280(void*, std::uint16_t* a_ids, std::uint16_t a_id)
{
    constexpr std::int32_t kCount = 3;
    constexpr std::uint16_t kUnused = 0xFFFF;
    for (std::int32_t i = 0; i < kCount; ++i) {
        if (a_ids[i] == kUnused) {
            a_ids[i] = a_id;
            return;
        }
    }
}
