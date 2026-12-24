// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa6de20 Functiona6de20
// Adapted bodies: none.
#include "FreeFunction_a6de20.h"

// Copy the record, substituting empty text for missing strings.
Recorda6de20* Functiona6de20(Recorda6de20* dst, const Recorda6de20* src)
{
    CopyBasea6de20(dst, src);
    dst->kind = src->kind;
    SetTexta6de20(&dst->first, src->first.data ? src->first.data : g_emptya6de20, 0);
    SetTexta6de20(&dst->second, src->second.data ? src->second.data : g_emptya6de20, 0);
    CopyContentsa6de20(src->contents, dst->contents);
    dst->left = src->left;
    dst->right = src->right;
    return dst;
}
