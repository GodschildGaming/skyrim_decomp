// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa74010 Functiona74010
// Adapted bodies: none.
#include "FreeFunction_a74010.h"

// noexcept: the target's exception data has a __std_terminate state covering this call.
static inline void SwapRecorda74010(Recorda74010* left, Recorda74010* right) noexcept
{
    Recorda74010 saved(*left);
    *left = *right;
    *right = saved;
    ClearThirda74010(saved.third);
    ClearSeconda74010(saved.second);
    ClearFirsta74010(saved.first);
    ClearBasea74010(saved.base);
}

// Exchange two records and release the temporary fields in reverse order.
void Functiona74010(Recorda74010* left, Recorda74010* right)
{
    SwapRecorda74010(left, right);
}
