// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x130acb0 Function130acb0

#include "FreeFunction_130acb0.h"

#include <utility>

// Fetches the target handle from the owned object and invokes it when non-null.
static inline void Run130acb0(std::shared_ptr<Obj130acb0> a_owned)
{
    // NOTE: original function does not check a_owned for null before calling GetTarget1305930.
    std::shared_ptr<Target130acb0> target = a_owned->GetTarget1305930();
    if (target) {
        target->Call13092b0();
    }
}

// Moves the incoming shared object handle, fetches its target handle, and invokes the target if non-null.
void Function130acb0(void* a_unused, std::shared_ptr<Obj130acb0>& a_in)
{
    (void)a_unused;
    Run130acb0(std::move(a_in));
}
