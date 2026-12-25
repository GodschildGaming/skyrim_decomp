// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xceabb0 Functionceabb0
// Adapted bodies: none
#include "FreeFunction_ceabb0.h"

// Rounds a_addr down to a 2 MiB boundary relative to base1238.
std::uintptr_t Functionceabb0(const Obj_ceabb0* a_obj, std::uintptr_t a_addr)
{
    constexpr std::uintptr_t kPageMask = ~static_cast<std::uintptr_t>(0x1FFFFFull);
    const std::uintptr_t base = a_obj->base1238;
    return base + ((a_addr - base) & kPageMask);
}
