// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8eddc0 Function8eddc0
// Adapted bodies: none
#include "FreeFunction_8eddc0.h"

// Computes the lazily cached 32-bit value via Helper_ce2240.
static inline std::uint32_t ResolveCachedValue_8eddc0()
{
    std::uint32_t value = 0;
    Helper_ce2240(&value, &g_data_19690a0, 0);
    return value;
}

// Obtains a target via Vfunc05 and returns value148 when Vfunc01 matches the lazily cached 32-bit value, or 0 otherwise.
std::uint32_t Function8eddc0(Owner_8eddc0* self)
{
    Target_8eddc0* target = self->Vfunc05();
    if (target == nullptr) {
        return 0;
    }

    static std::uint32_t s_cachedValue = ResolveCachedValue_8eddc0();
    std::uint32_t expected = s_cachedValue;
    if (target->Vfunc01() == expected) {
        return target->value148;
    }

    return 0;
}
