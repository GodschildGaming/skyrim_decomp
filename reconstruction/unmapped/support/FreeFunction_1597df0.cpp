// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1597df0 Function1597df0
// Adapted bodies: none.
#include "FreeFunction_1597df0.h"

// Reverse the byte order of four consecutive 32-bit words.
void Function1597df0(unsigned char* data)
{
    SwapBytes_1597df0(data[0], data[3]);
    SwapBytes_1597df0(data[1], data[2]);
    SwapBytes_1597df0(data[4], data[7]);
    SwapBytes_1597df0(data[5], data[6]);
    SwapBytes_1597df0(data[8], data[11]);
    SwapBytes_1597df0(data[9], data[10]);
    SwapBytes_1597df0(data[12], data[15]);
    SwapBytes_1597df0(data[13], data[14]);
}
