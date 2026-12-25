// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2235d0 Function2235d0
// Adapted bodies: none.
#include "FreeFunction_2235d0.h"

// Unpacks high04 and low00 from a_pair and forwards them to Helper2234C0.
void Function2235d0(Pair2235d0 a_pair)
{
    Helper2234C0(a_pair.high04, a_pair.low00);
}
