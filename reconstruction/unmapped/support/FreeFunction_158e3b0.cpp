// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x158e3b0 Function158e3b0
// Adapted bodies: none
#include "FreeFunction_158e3b0.h"

// Return the static shader name string corresponding to the technique kind index.
const char* Function158e3b0(std::uint32_t kind)
{
    switch (kind)
    {
    case 0u:
        return gName0_158e3b0;
    case 2u:
        return gName2_158e3b0;
    case 5u:
        return gName5_158e3b0;
    case 1u:
        return gName1_158e3b0;
    case 3u:
        return gName3_158e3b0;
    case 4u:
        return gName4_158e3b0;
    case 6u:
        return gName6_158e3b0;
    case 7u:
        return gName7_158e3b0;
    default:
        return gNameDefault_158e3b0;
    }
}
