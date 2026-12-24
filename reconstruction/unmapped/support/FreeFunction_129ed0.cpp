// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x63ff90.
// SPDX-License-Identifier: CC0-1.0
// 0x129ed0 Function129ed0
// CI hash: 0x129ed0 ?Function129ed0@@YA_NPEBUCallbackNode129e60@@PEBX@Z
// Adapted bodies: the compared body, from its twin 0x63ff90 (unmapped/support/Obj63ff90)
#include "FreeFunction_129ed0.h"

// Tells whether the callback node was registered with this user data.
bool Function129ed0(const CallbackNode129e60* a_node, const void* a_userData)
{
    return a_node->userData == a_userData;
}
