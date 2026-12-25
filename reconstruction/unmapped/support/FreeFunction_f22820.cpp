// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf22820 Functionf22820
// Adapted bodies: none
#include "FreeFunction_f22820.h"

// Runs the fast path via Functionf24010 when both sub40->ptr60 pointers are non-null, else falls back to Functionf24da0.
int Functionf22820(float a_dt, Objf22820* a_a, Objf22820* a_b, const Paramf22820* a_pA, const Paramf22820* a_pB, void* a_ctx)
{
    Subf22820* const subA = a_a->sub40;
    if (subA->ptr60 != nullptr) {
        Subf22820* const subB = a_b->sub40;
        if (subB->ptr60 != nullptr) {
            Functionf23910(subA);
            Functionf23910(subB);
            Functionf23fd0(subA, a_pA->val1C);
            Functionf23fd0(subB, a_pB->val1C);
            const std::uint32_t valB = a_pB->val18;
            const std::uint32_t valA = a_pA->val18;
            void* const ptrB = a_pB->ptr10;
            void* const ptrA = a_pA->ptr10;
            return Functionf24010(subA, a_dt, subB, ptrA, ptrB, valA, valB);
        }
    }
    return Functionf24da0(a_dt, a_a, a_b, a_ctx);
}
