// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdf3380 Functiondf3380
// Adapted bodies: none.
#include "FreeFunction_df3380.h"

// Copies the 12-byte vector from *a_source into a_target->pos18.
// NOTE: original function does not check a_target or a_source for null.
void Functiondf3380(Target_df3380* a_target, const Vec3_df3380* a_source)
{
    a_target->pos18 = *a_source;
}
