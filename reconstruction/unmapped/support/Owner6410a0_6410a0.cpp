// Source exposure: mixed (the pinned image listing; skyrim_shared/magic/Effect_148340.h draws on CommonLibSSE-NG declarations; the twin unit reconstruction/unmapped/support/FreeFunction_5adb30).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x5adb30 (unmapped/support/FreeFunction_5adb30): source copied, the class names and the called function replaced.
// Adapted bodies: Owner6410a0::Function6410a0, copied from the twin unit reconstruction/unmapped/support/FreeFunction_5adb30 (this project, CC0-1.0).
// 0x6410a0 Owner6410a0::Function6410a0
// CI hash: 0x6410a0 ?Function6410a0@Owner6410a0@@QEAAXII@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "Owner6410a0_6410a0.h"

#include <new>

// Constructs a run of consecutive effects, starting at the given index.
void Owner6410a0::Function6410a0(std::uint32_t a_index, std::uint32_t a_count)
{
    Effect* element = items + a_index;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        ::new (static_cast<void*>(element)) Effect();
        ++element;
    }
}
