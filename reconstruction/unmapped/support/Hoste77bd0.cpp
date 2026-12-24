// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xe77bd0 Hoste77bd0::Fille77bd0
// CI hash: 0xe77bd0 ?Fille77bd0@Hoste77bd0@@QEAAXAEBI@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Hoste77bd0.h"

// Gives every entry the same value and clears the flags.
void Hoste77bd0::Fille77bd0(const std::uint32_t& a_value)
{
    const std::uint64_t number = count;
    for (std::uint64_t i = 0; i < number; ++i) {
        entries[i].unk2C = a_value;
    }
    unk30 = false;
    unk31 = false;
}
