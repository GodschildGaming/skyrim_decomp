// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xd79400 Streamd79400::ReadSignedd79400
// CI hash: 0xd79400 ?ReadSignedd79400@Streamd79400@@QEAAHI@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Streamd79400.h"

// Reads a bit field and extends its sign.
std::int32_t Streamd79400::ReadSignedd79400(std::uint32_t a_count)
{
    std::uint32_t value = ReadBitsd79400(a_count);
    if (value & (1u << (a_count - 1))) {
        value |= 0xFFFFFFFFu << a_count;
    }
    return static_cast<std::int32_t>(value);
}
