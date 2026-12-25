// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1256c10 Owner1256c10::Function1256c10
// CI hash: 0x1256c10 ?Function1256c10@Owner1256c10@@QEAA_NVContent125ac80@@@Z
#include "Owner1256c10.h"

// Asks the part about the content.
bool Owner1256c10::Function1256c10(Content125ac80 a_content)
{
    bool result = true;
    if (unk48) {
        result = unk48->Function12b8300(a_content);
    }
    return result;
}
