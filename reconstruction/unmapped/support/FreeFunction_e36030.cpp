// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe36030 Functione36030
// Adapted bodies: none.
#include "FreeFunction_e36030.h"

// Apply a nonzero numeric token to every item and mark its value as set.
void Functione36030(void*, Itemse36030* items, const Tokense36030* tokens)
{
    unsigned index = 0;
    if (tokens->itemse36030[0].kinde36030 == 2) {
        ++index;
        if (tokens->counte36030 < 2)
            return;
    }
    const auto& token = tokens->itemse36030[index];
    if (token.kinde36030 != 3)
        return;

    auto length = token.lengthe36030;
    auto text = token.texte36030;
    float value = 0;
    parsee36030(&value, text, length);
    const float parsed = value;
    if (parsed != 0) {
        for (std::size_t i = 0; i < items->sizee36030; ++i) {
            auto item = items->entriese36030[i];
            item->flagse36030 |= 0x10;
            item->valuee36030 = static_cast<unsigned short>(static_cast<unsigned>(parsed));
        }
    }
}
