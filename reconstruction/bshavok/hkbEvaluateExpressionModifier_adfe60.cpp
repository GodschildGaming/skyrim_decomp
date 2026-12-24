// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, hkVector4_b06940.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xadfe60 hkbEvaluateExpressionModifier::hkbEvaluateExpressionModifier
// CI hash: 0xadfe60 ??0hkbEvaluateExpressionModifier@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: none.
#include "hkbEvaluateExpressionModifier_adfe60.h"

// Runs on an object that was loaded in place; only what loading leaves open is set.
hkbEvaluateExpressionModifier::hkbEvaluateExpressionModifier(hkFinishLoadedObjectFlag a_flag) :
    hkbNode(a_flag)
{
    userData |= 0x2;
}
