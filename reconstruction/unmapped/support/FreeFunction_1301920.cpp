// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1301920 FindKind1301920
// CI hash: 0x1301920 ?FindKind1301920@@YA?AV?$Optional1301920@H@@PEBD@Z
// Adapted bodies: none.
#include "FreeFunction_1301920.h"

// Returns the kind that a_name stands for, if there is one.
Optional1301920<std::int32_t> FindKind1301920(const char* a_name)
{
    const std::int32_t kind = FindKind1301ba0(a_name);
    if (kind == kUnknownKind) {
        return Optional1301920<std::int32_t>();
    }
    return Optional1301920<std::int32_t>(kind);
}
