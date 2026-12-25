// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x420bc0 Obj420bc0::Function420bc0
// CI hash: 0x420bc0 ?Function420bc0@Obj420bc0@@SAHPEAXH@Z
// Adapted bodies: none.
#include "Obj420bc0.h"

// Multiplies a count by the whole part of a global value; the first argument is not used.
std::int32_t Obj420bc0::Function420bc0(void* a_unused, std::int32_t a_count)
{
    return static_cast<std::int32_t>(g_unk20a8f48) * a_count;
}
