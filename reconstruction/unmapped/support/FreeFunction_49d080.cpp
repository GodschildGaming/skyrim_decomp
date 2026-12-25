// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x49d080 Function49d080
// Adapted bodies: none
#include "FreeFunction_49d080.h"

static inline std::int32_t CompareField_49d080(std::int8_t a_lhs, std::int8_t a_rhs)
{
    if (a_lhs != -1) {
        if (a_rhs == -1 || a_lhs < a_rhs) {
            return -1;
        }
    }
    return 1;
}

// Performs a four-byte lexicographical schedule comparison where -1 sorts after concrete values.
std::int32_t Function49d080(const Schedule_49d080* a_lhs, const Key_49d080* a_rhs)
{
    if ((a_lhs->b50 == -1 && a_rhs->b00 == -1) || a_lhs->b50 == a_rhs->b00) {
        if ((a_lhs->b52 == 0 && a_rhs->b02 == -1) || a_lhs->b52 == a_rhs->b02) {
            if ((a_lhs->b51 == -1 && a_rhs->b01 == -1) || a_lhs->b51 == a_rhs->b01) {
                if ((a_lhs->b53 == -1 && a_rhs->b03 == -1) || a_lhs->b53 == a_rhs->b03) {
                    return 0;
                }
                return CompareField_49d080(a_lhs->b53, a_rhs->b03);
            }
            return CompareField_49d080(a_lhs->b51, a_rhs->b01);
        }
        return CompareField_49d080(a_lhs->b52, a_rhs->b02);
    }
    return CompareField_49d080(a_lhs->b50, a_rhs->b00);
}
