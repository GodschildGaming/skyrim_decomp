// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x600300 RequestText600300
// CI hash: 0x600300 ?RequestText600300@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_600300.h"

// Asks the online services for the text unless it is there; Function600970 takes the answer.
void RequestText600300()
{
    if (g_textReady600300 == 0) {
        g_platform31e0138->Function1257d50(Function600970);
    }
}
