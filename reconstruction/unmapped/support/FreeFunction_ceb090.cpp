// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xceb090 Functionceb090
// Adapted bodies: none.
#include "FreeFunction_ceb090.h"

// Aligns (a_addr - base1238) down to a 2 MiB boundary, adds base1238, and forwards to HelperCEAFB0.
void Functionceb090(Objceb090* a_obj, std::uintptr_t a_addr, std::uint8_t a_flag)
{
    const std::uintptr_t base = a_obj->base1238;
    const std::uintptr_t aligned = ((a_addr - base) & ~static_cast<std::uintptr_t>(0x1FFFFFu)) + base;
    HelperCEAFB0(a_obj, a_addr, aligned, a_flag);
}
