// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xa7d8b0 Functiona7d8b0
// CI hash: 0xa7d8b0 ?Functiona7d8b0@@YAXPEAUBuffera7d8b0@@PEBD@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a7d8b0.h"

#include <cstring>

// Appends a null-terminated text.
void Functiona7d8b0(Buffera7d8b0* a_buffer, const char* a_text)
{
    Appenda7d8b0(a_buffer, a_text, a_text + std::strlen(a_text));
}
