// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x13d2850 Owner13d2850::Function13d2850
// Adapted bodies: none.
// CI hash: 0x13d2850 ?Function13d2850@Owner13d2850@@SAPEBD_K@Z
#include "Owner13d2850_13d2850.h"

// Returns the text constant for the values 1 to 11 in turn, and the last constant for any other value.
const char* Owner13d2850::Function13d2850(std::uint64_t kind)
{
    switch (kind) {
    case 1:
        return gKindName1ae5498;
    case 2:
        return gKindName1b0abb0;
    case 3:
        return gKindName1ae5478;
    case 4:
        return gKindName1ae5488;
    case 5:
        return gKindName1ae54a8;
    case 6:
        return gKindName1ae54b0;
    case 7:
        return gKindName1b0abb8;
    case 8:
        return gKindName1ae54c0;
    case 9:
        return gKindName1b0abc0;
    case 10:
        return gKindName1b0abc8;
    case 11:
        return gKindName18a7c40;
    default:
        return g_text1ad26f8;
    }
}
