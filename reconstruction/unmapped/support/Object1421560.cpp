// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; the merged headers Owner1386b48.h and FreeFunction_13052c0.h, which state their own sources).
// Code origin: adapted from Object1421460.h and .cpp in unmapped/support of the open pull request #4082 at bd43680709 (same contributor, CC0-1.0), which follow the merged twin 0x130a390 (unmapped/support/Object130a390) and LockedComposite147a010 of the open pull request #4040; tables, members and size checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Object1421560::~Object1421560 from reconstruction/unmapped/support/Object1421460.cpp of the open pull request #4082 at bd43680709 (same contributor, CC0-1.0), after reconstruction/unmapped/support/Object130a390.cpp
// 0x1421560 Object1421560::`scalar deleting destructor'
// CI hash: 0x1421560 ??_GObject1421560@@UEAAPEAXI@Z
#include "Object1421560.h"

// Detaches from the peer first, so that it cannot reach the callback while that is destroyed. The compiler's deleting
// destructor, which is what is compared, does this and then frees the object when asked to.
Object1421560::~Object1421560()
{
    Detach();
}
