// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x10df80 Host10df80::~Host10df80
// CI hash: 0x10df80 ??1Host10df80@@QEAA@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Host10df80.h"

// Releases the contents and then the storage.
Host10df80::~Host10df80()
{
    Clear10df80(true);
}
