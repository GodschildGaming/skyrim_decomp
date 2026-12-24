// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf20ec0 Functionf20ec0
// Adapted bodies: none.
#include "FreeFunction_f20ec0.h"

// Route incomplete pairs to the fallback and bypass the preliminary check for special pairs.
int Functionf20ec0(float value, Item_f20ec0* left, Item_f20ec0* right, bool* special)
{
    auto* first = left->holder->state;
    if (first) {
        auto* second = right->holder->state;
        if (second) {
            const unsigned a = first->kind;
            const unsigned b = second->kind;
            *special = false;
            if (a == 3 || b == 3) {
                *special = true;
            } else if (check_f20ec0(value, left, right, special) == 1) {
                return 1;
            }
            return process_f20ec0(value, left, right, special);
        }
    }
    return fallback_f20ec0(value, left, right, special);
}
