// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4beb00 Function4beb00
// Adapted bodies: none
#include "FreeFunction_4beb00.h"

// Compares two keys by major00 then minor04, returning -1, 0, or 1.
std::int32_t Function4beb00(const Key4beb00* lhs, const Key4beb00* rhs)
{
    if (lhs->major00 > rhs->major00)
    {
        return 1;
    }
    if (lhs->major00 != rhs->major00)
    {
        return -1;
    }
    if (lhs->minor04 > rhs->minor04)
    {
        return 1;
    }
    if (rhs->minor04 > lhs->minor04)
    {
        return -1;
    }
    return 0;
}
