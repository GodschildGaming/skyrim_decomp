// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xc4ab30 Datac4ab30::GetCountc4ab30
// CI hash: 0xc4ab30 ?GetCountc4ab30@Datac4ab30@@QEBAHXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Datac4ab30.h"

// Counts one, plus one for each of two positive members.
std::int32_t Datac4ab30::GetCountc4ab30() const
{
    std::int32_t count = 1;
    if (unk18 > 0) {
        count = 2;
    }
    if (unk1C > 0) {
        ++count;
    }
    return count;
}
