// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe91590 Functione91590
// Adapted bodies: none.
#include "FreeFunction_e91590.h"

// Identify which selected entry alone has the requested identifier.
unsigned Functione91590(const Tables_e91590* tables, unsigned a, unsigned b, unsigned id)
{
    const Entry_e91590* left = nullptr;
    const Entry_e91590* right = nullptr;
    if (a < tables->leftCount)
        left = &tables->left[a];
    if (b < tables->rightCount)
        right = &tables->right[b];

    if (left && right && left->id == right->id)
        return 0;
    if (right && right->id == id)
        return 2;
    if (left && left->id == id)
        return 3;
    return 0;
}
