// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1302400, same change.
// SPDX-License-Identifier: CC0-1.0
// 0x1302600 Function1302600
// CI hash: 0x1302600 ?Function1302600@@YAPEBDH@Z
// Adapted bodies: the compared body, from its twin 0x1302400 (reconstruction/unmapped/support/FreeFunction_1302400.cpp).
#include "FreeFunction_1302600.h"

// Returns the text for a value from 0 to 16 and a common text for any other.
const char* Function1302600(int a_value)
{
    switch (a_value) {
    case 0:
        return Text_1ae7038;
    case 1:
        return Text_1ae7058;
    case 2:
        return Text_1ae704c;
    case 3:
        return Text_1ae7080;
    case 4:
        return Text_1ae7098;
    case 5:
        return Text_1ae70ac;
    case 6:
        return Text_1ae70c0;
    case 7:
        return Text_1ae70d4;
    case 8:
        return Text_1ae70dc;
    case 9:
        return Text_1ae7124;
    case 10:
        return Text_1ae7148;
    case 11:
        return Text_1ae7164;
    case 12:
        return Text_1ae712c;
    case 13:
        return Text_1ae716c;
    case 14:
        return Text_1ae7194;
    case 15:
        return Text_1ae71bc;
    case 16:
        return Text_1ae71d0;
    default:
        return g_str1ad26f8;
    }
}
