// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing, in the form of the merged unit at 0x1305750 (unmapped/support/FreeFunction_1305750)
// SPDX-License-Identifier: CC0-1.0
// 0x140bff0 Timer140bff0::Function140bff0
// CI hash: 0x140bff0 ?Function140bff0@Timer140bff0@@QEAAXXZ
// Adapted bodies: Now140bff0 in the header, from Function1305750 (reconstruction/unmapped/support/FreeFunction_1305750.cpp)
// Names as labelled in the header.
#include "Timer140bff0.h"

// Adds the microseconds since the start to the total and counts the run.
void Timer140bff0::Function140bff0()
{
    const Nanoseconds140bff0 now = Now140bff0();
    const Microseconds140bff0 elapsed = ToMicroseconds140bff0(now - start);
    total += elapsed;
    ++count;
}
