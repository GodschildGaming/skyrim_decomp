// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x12b1780 Capture12b1780::Invoke12b1780
// CI hash: 0x12b1780 ?Invoke12b1780@Capture12b1780@@QEBAXAEBIPEAX0@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Capture12b1780.h"

// Hands the code to the captured target, and the value when the code is zero.
void Capture12b1780::Invoke12b1780(const std::uint32_t& a_code, void* a_unused, const std::uint32_t& a_value) const
{
    Store12b1780(a_code, a_value);
}
