// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x10ec380 Function10ec380
// CI hash: 0x10ec380 ?Function10ec380@@YAXPEAX000_N@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "FreeFunction_10ec380.h"

#include <cfloat>

// Forwards the request with the smallest normal float.
void Function10ec380(void* a_1, void* a_2, void* a_3, void* a_4, bool a_5)
{
    Run10ec380(a_1, a_2, a_3, a_4, true, FLT_MIN, a_5);
}
