// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkDataObjectImpl_c5bbc0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc64120 hkDataWorldNative::GetContents
// CI hash: 0xc64120 ?GetContents@hkDataWorldNative@@UEBA?AVhkDataObject@@XZ
// Adapted bodies: none.
#include "hkDataWorldNative_c64120.h"

// A handle for the object the world was made for.
hkDataObject hkDataWorldNative::GetContents() const
{
    return hkDataObject(new hkDataObjectNative(this, contents));
}
