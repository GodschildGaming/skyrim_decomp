// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1f8e50 Host1f8e50::~Host1f8e50
// CI hash: 0x1f8e50 ??1Host1f8e50@@QEAA@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Host1f8e50.h"

// Releases the contents and then the storage.
Host1f8e50::~Host1f8e50()
{
    Clear1f8e50(true);
}
