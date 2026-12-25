// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xd2c850 Ownerd2c850::Functiond2c850
// CI hash: 0xd2c850 ?Functiond2c850@Ownerd2c850@@QEAAXXZ
#include "Ownerd2c850.h"

// Takes three values off the stack.
void Ownerd2c850::Functiond2c850()
{
    if (unk00 - 3 < unk08) {
        for (std::uint32_t i = 3; i > 0; --i) {
            Pop();
            if (unk00 < unk08) {
                Functioncf69d0();
            }
        }
    } else {
        Pop();
        Pop();
        Pop();
    }
}
