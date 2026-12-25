// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcf10e0 Functioncf10e0
// Adapted bodies: none
#include "FreeFunction_cf10e0.h"

// Evaluate whether an entry satisfies the filter configuration mask and level rules.
bool Functioncf10e0(const FilterConfig_cf10e0* cfg, const EntryFlags_cf10e0* entry, std::uint32_t level)
{
    std::uint32_t flags = entry->flags10;
    if ((flags & 0x10u) == flags)
    {
        return true;
    }

    if (cfg->flag12A != 0 && (flags & 0x04u) != 0)
    {
        return false;
    }

    if (cfg->flag129 != 0 && level <= 1u)
    {
        return flags == 0xFFFFFFFFu;
    }

    if (cfg->mode128 > 0u && level == 0u)
    {
        return false;
    }

    if (flags == 0xFFFFFFFFu)
    {
        return true;
    }

    if ((cfg->mask120 & flags) == flags)
    {
        return true;
    }

    return false;
}
