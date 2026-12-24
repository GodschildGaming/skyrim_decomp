// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xaa5fa0 Functionaa5fa0
// CI hash: 0xaa5fa0 ?Functionaa5fa0@@YAXPEAIH@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "FreeFunction_aa5fa0.h"

// Clears a buffer in blocks of sixteen bytes.
void Functionaa5fa0(std::uint32_t* a_words, std::int32_t a_size)
{
    const std::int32_t count = a_size >> 4;
    for (std::int32_t i = 0; i < count; ++i) {
        a_words[0] = 0;
        a_words[1] = 0;
        a_words[2] = 0;
        a_words[3] = 0;
        a_words += 4;
    }
}
