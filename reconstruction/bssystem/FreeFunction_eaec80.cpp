// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeaec80 Functioneaec80
// CI hash: 0xeaec80 ?Functioneaec80@@YAXP6AXXZPEAX@Z
// Adapted bodies: none
#include "FreeFunction_eaec80.h"

// Removes a registered pair from the table that Functioneaec40 fills, first running the
// pair's second function when gDeferredDispatchNow is set.
void Functioneaec80(DeferredCallbackeaec40 a_callback, void* a_userData)
{
    std::uint32_t index = 0;
    for (; index < gDeferredCallbackCount; ++index) {
        if (gDeferredCallbacks[index] == a_callback && gDeferredUserData[index] == a_userData) {
            break;
        }
    }

    if (gDeferredDispatchNow) {
        // The shared header types the second value as data; here it is called.
        reinterpret_cast<DeferredCallbackeaec40>(a_userData)();
    }

    for (; index < gDeferredCallbackCount - 1; ++index) {
        gDeferredCallbacks[index] = gDeferredCallbacks[index + 1];
        gDeferredUserData[index] = gDeferredUserData[index + 1];
    }
    // BUG: the count also drops when the pair was not found.
    --gDeferredCallbackCount;
}
