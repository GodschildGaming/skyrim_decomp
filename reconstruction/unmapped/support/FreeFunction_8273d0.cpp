// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8273d0 Function8273d0
// Adapted bodies: none
#include "FreeFunction_8273d0.h"

// Forwards matching left/right object pairs to Helper_8273d0 after validating types and mode flags.
bool Function8273d0(void* a_ctx, const Left_8273d0* a_left, const Right_8273d0* a_right)
{
    if (a_left->type1a != 0x29) {
        return false;
    }
    const std::uint8_t mode = a_left->mode19d;
    if (mode != 7 && mode != 9) {
        return false;
    }
    if (a_right->type1a != 0x2a) {
        return false;
    }
    const bool flag_clear = ((a_right->flags118 >> 2) & 1u) == 0u;
    if (flag_clear != (mode == 9)) {
        return false;
    }
    return Helper_8273d0(a_ctx, a_left, a_right);
}
