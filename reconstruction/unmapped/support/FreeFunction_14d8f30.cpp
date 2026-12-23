// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14d8f30 Record14d8f30::Record14d8f30
// CI hash: 0x14d8f30 ??0Record14d8f30@@QEAA@PEAUStream14d8f30@@I_N@Z
// Adapted bodies: none.
#include "FreeFunction_14d8f30.h"

// Initialize the stream state and reserve twelve bytes at the current cursor.
Record14d8f30::Record14d8f30(Stream14d8f30* input, unsigned type, bool enable)
    : stream(input), kind(type), enabled(enable && type == 23),
      count(0), start(nullptr), active(true)
{
    reserveHeader14d8f30(stream, start);
}
