// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5889a0 ParseText5889a0
// CI hash: 0x5889a0 ?ParseText5889a0@@YAXUText5889a0@@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_5889a0.h"

// Reads the characters of a string into a_result.
void ParseText5889a0(Text5889a0 a_text, void* a_result)
{
    Function125ad40(a_result, a_text.Characters());
}
