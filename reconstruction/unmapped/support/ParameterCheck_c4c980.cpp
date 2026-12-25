// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ParameterCheck_c4c980::IsValid.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc4c980 ParameterCheck_c4c980::IsValid
// CI hash: 0xc4c980 ?IsValid@ParameterCheck_c4c980@@QEBA?AUBoolResult_c4c980@@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ec0000_4_o2.cpp:77
// Adapted bodies: ParameterCheck_c4c980::IsValid.
// CrashLogger lists 0xc4c980 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "ParameterCheck_c4c980.h"

// Stops at the first record that is not valid.
BoolResult_c4c980 ParameterCheck_c4c980::IsValid() const
{
    for (std::int32_t i = 0; i < count; ++i) {
        if (!records[i].IsValid().value) {
            return BoolResult_c4c980(false);
        }
    }
    return BoolResult_c4c980(true);
}
