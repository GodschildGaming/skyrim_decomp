// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xd33d30 Functiond33d30
// CI hash: 0xd33d30 ?Functiond33d30@@YAPEAUMatrix_d33d30@@PEBUTransform_d33d30@@PEAU1@@Z
// Adapted bodies: none.
#include "FreeFunction_d33d30.h"

// Combine the local transform with the parent or the default matrix.
Matrix_d33d30* Functiond33d30(const Transform_d33d30* transform, Matrix_d33d30* result)
{
    const auto* base = transform->parent ? transform->parent : &g_identity_d33d30;
    *result = *base;
    Matrix_d33d30 local;
    const auto* expanded = Expand_d33d30(&local, transform->local);
    Compose_d33d30(result, *result, expanded);
    return result;
}
