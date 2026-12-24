// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdff9b0 Functiondff9b0
// Adapted bodies: none.
#include "FreeFunction_dff9b0.h"

// Compare the two mode bits after matching names or shared identities.
bool Functiondff9b0(const Recorddff9b0* left, const Recorddff9b0* right)
{
    if (!Recorddff9b0::HasFlagdff9b0(left->flags, 2) || !Recorddff9b0::HasFlagdff9b0(right->flags, 2) || Comparedff9b0(left->Namedff9b0(), right->Namedff9b0())) {
        if (!Recorddff9b0::HasFlagdff9b0(left->flags, 11) || !Recorddff9b0::HasFlagdff9b0(right->flags, 11) || left->identity != right->identity)
            return false;
    }
    return (left->mode & 1) == (right->mode & 1) && (left->mode & 2) == (right->mode & 2);
}
