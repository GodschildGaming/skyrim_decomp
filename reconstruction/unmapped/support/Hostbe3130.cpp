// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xbe3130 Hostbe3130::~Hostbe3130
// CI hash: 0xbe3130 ??1Hostbe3130@@QEAA@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Hostbe3130.h"

// Releases the contents and then the storage.
Hostbe3130::~Hostbe3130()
{
    Clearbe3130(true);
}
