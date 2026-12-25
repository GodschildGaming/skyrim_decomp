// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x56ef20 Function56ef20
// CI hash: 0x56ef20 ?Function56ef20@@YAXAEBUShape56ef20@@0@Z
// 0x56efa0 Function56efa0
// CI hash: 0x56efa0 ?Function56efa0@@YAXAEBUShape56ef20@@AEBUShape56efa0@@@Z
// Adapted bodies: none.
#include "Shape56ef20.h"

// Hands on the first shape, placed relative to the second one, and the rest of the second one.
void Function56ef20(const Shape56ef20& a_shape, const Shape56ef20& a_other)
{
    Shape56ef20 relative;
    relative.PlaceRelative(a_shape, a_other.position);
    Callee56bca0(relative, &a_other.unk04);
}

// The same for a second shape of the other kind.
void Function56efa0(const Shape56ef20& a_shape, const Shape56efa0& a_other)
{
    Shape56ef20 relative;
    relative.PlaceRelative(a_shape, a_other.position);
    Callee56ba40(relative, &a_other.unk04);
}
