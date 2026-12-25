// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14281c0 OwnedObject_14281c0::OwnedObject_14281c0
// CI hash: 0x14281c0 ??0OwnedObject_14281c0@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "OwnedObject_14281c0.h"

// Takes the object over; a_other is left with nothing to release.
OwnedObject_14281c0::OwnedObject_14281c0(OwnedObject_14281c0&& a_other) :
    object(a_other.object),
    release(a_other.release)
{
    a_other.release = nullptr;
    a_other.Reset();
}
