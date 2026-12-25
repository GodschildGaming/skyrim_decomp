// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: FloatsData_f11720::SetArray.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf11720 FloatsData_f11720::SetArray
// CI hash: 0xf11720 ?SetArray@FloatsData_f11720@@QEAAXIPEBM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_1_o2.cpp:833
// Adapted bodies: FloatsData_f11720::SetArray.
#include "FloatsData_f11720.h"

// The old numbers are freed before the new ones are taken.
void FloatsData_f11720::SetArray(std::uint32_t a_count, const float* a_values)
{
    Unlockeaca30::Functioneaca30(values);
    if (a_values && a_count) {
        count = a_count;
        values = static_cast<float*>(Unlockeac790::Functioneac790(static_cast<std::size_t>(a_count) * sizeof(float)));
        for (std::uint32_t i = 0; i < a_count; ++i) {
            values[i] = a_values[i];
        }
    } else {
        count = 0;
        values = nullptr;
    }
}
