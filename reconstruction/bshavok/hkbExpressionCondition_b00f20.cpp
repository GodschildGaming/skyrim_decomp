// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast.json
// 0xb00f20 hkbExpressionCondition_b00f20::sub_140A24F80
// CI hash: 0xb00f20 ?sub_140A24F80@hkbExpressionCondition_b00f20@@QEAA_NAEBUhkbContext@@@Z
// Adapted bodies: none
#include "hkbExpressionCondition_b00f20.h"

// The condition holds when the first expression has a result other than zero.
bool hkbExpressionCondition_b00f20::sub_140A24F80(const hkbContext& a_context)
{
    float result = 0.0f;
    if (unk18->sub_140A44710(a_context, 0, &result)) {
        return result != 0.0f;
    }
    return false;
}
