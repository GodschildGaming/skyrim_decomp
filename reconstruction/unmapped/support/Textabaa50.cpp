// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xabaa50 Textabaa50::GetFoundabaa50
// CI hash: 0xabaa50 ?GetFoundabaa50@Textabaa50@@QEBAPEBDXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Textabaa50.h"

// Returns the text at the found position, or null.
const char* Textabaa50::GetFoundabaa50() const
{
    const std::int32_t position = Findabaa50();
    if (position < 0) {
        return nullptr;
    }
    return text + position;
}
