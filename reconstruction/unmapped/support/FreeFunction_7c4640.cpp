// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7c4640 Function7c4640
// Adapted bodies: none
#include "FreeFunction_7c4640.h"

// Returns the value field of g_entries7c4640[index].
float Function7c4640(void* /*unused*/, std::int32_t index)
{
    return g_entries7c4640[index].value;
}
