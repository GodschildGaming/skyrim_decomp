// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x925440 Function925440
// CI hash: 0x925440 ?Function925440@@YAXAEBUParams925440@@@Z
#include "FreeFunction_925440.h"

// Selects the entry that the menu names.
void Function925440(const Params925440& a_params)
{
    if (a_params.unk30 > 0) {
        List925440* const list = a_params.unk18;
        const std::uint32_t index = static_cast<std::uint32_t>(a_params.unk28->unk10);
        if (list->unk154 == -1) {
            list->Function925f70(-1);
            list->unk150 = index < list->unk110 ? index : 0;
            list->Function928b60();
        }
        Function9920a0("UIMenuFocus");
    }
}
