// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock and its guard come from the merged header.
// SPDX-License-Identifier: CC0-1.0
// 0x7a2fa0 SetTargetPoint7a2fa0
// CI hash: 0x7a2fa0 ?SetTargetPoint7a2fa0@@YAXPEAUTarget7a2fa0@@AEBUPoint7a2fa0@@@Z
// Adapted bodies: none.
#include "FreeFunction_7a2fa0.h"

// Stores the point twice and resets the word at 0x44, under the write lock.
void SetTargetPoint7a2fa0(Target7a2fa0* a_target, const Point7a2fa0& a_point)
{
    BSWriteLockGuard guard(a_target->lock);
    a_target->point.x = a_point.x;
    a_target->point.y = a_point.y;
    a_target->point.z = a_point.z;
    a_target->startPoint.x = a_point.x;
    a_target->startPoint.y = a_point.y;
    a_target->startPoint.z = a_point.z;
    a_target->unk44 = 0;
}
