// Source exposure: mixed (the pinned image listing and the run-time type information in it).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xed5c80 LooseFileAsyncStream_ed5c80::Release
// CI hash: 0xed5c80 ?Release@LooseFileAsyncStream_ed5c80@@UEAAXXZ
// Adapted bodies: none.
#include "LooseFileAsyncStream_ed5c80.h"

#include <intrin.h>

// Drops one user; the last one closes the file.
void LooseFileAsyncStream_ed5c80::Release()
{
    // the count is shared between threads
    if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
        file.Assignec01e0(FileHandle_ed5c80());
    }
}
