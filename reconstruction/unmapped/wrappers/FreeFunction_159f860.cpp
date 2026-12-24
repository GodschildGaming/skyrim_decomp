// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x159f860 Function159f860
// CI hash: 0x159f860 ?Function159f860@@YAHAEAUText159f860@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_159f860.h"

#include <cstring>

// Copies the text of the last error and returns its code.
std::int32_t Function159f860(Text159f860& a_text)
{
    a_text.Assign159f860(g_error159f860.text, std::strlen(g_error159f860.text));
    return g_error159f860.code;
}
