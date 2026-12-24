// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the compared body follows 0x1522030 (unmapped/support/FreeFunction_1522030, same change); only the function name differs.
// SPDX-License-Identifier: CC0-1.0
// 0x1522190 GetRegisterCount1522190
// CI hash: 0x1522190 ?GetRegisterCount1522190@@YAII@Z
// Adapted bodies: the compared body, from its twin 0x1522030 (unmapped/support/FreeFunction_1522030.cpp).
#include "FreeFunction_1522190.h"

// guess: tells how many four-float registers a shader constant takes, four for a matrix and one for a vector;
// an unknown constant takes none.
std::uint32_t GetRegisterCount1522190(std::uint32_t a_constant)
{
    switch (a_constant) {
    case 0:
        return 4;
    case 1:
        return 4;
    case 2:
        return 4;
    case 3:
        return 4;
    case 4:
        return 1;
    case 5:
        return 1;
    case 6:
        return 1;
    case 7:
        return 1;
    case 8:
        return 1;
    case 9:
        return 1;
    case 10:
        return 1;
    case 11:
        return 1;
    case 12:
        return 1;
    case 13:
        return 1;
    case 14:
        return 1;
    default:
        return 0;
    }
}
