// 0x663eb0 Function663eb0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_663eb0.h"

// Removes a range of reference-counted elements from an array, clearing all entries if the full size is removed.
void Function663eb0(RefArray_663eb0* arr, std::uint32_t startIdx, std::uint32_t count) {
    if (count == arr->base10.size00) {
        RefPtr_663eb0* elem = arr->data00;
        if (elem) {
            std::uint32_t total = arr->base10.size00;
            for (std::uint32_t i = 0; i < total; ++i) {
                elem[i].~RefPtr_663eb0();
            }
            arr->base10.size00 = 0;
        }
        return;
    }

    arr->DestroyRange(startIdx, count);
    arr->base10.MoveElements(
        arr->data00,
        startIdx,
        startIdx + count,
        arr->base10.size00 - startIdx - count,
        sizeof(RefPtr_663eb0));
    arr->base10.size00 -= count;
}
