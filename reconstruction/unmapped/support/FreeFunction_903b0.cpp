// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x903b0 Function903b0
// Adapted bodies: none
#include "FreeFunction_903b0.h"

#include <cstring>

// Stores the length of the null-terminated string g_str903b0 into g_len903b0.
void Function903b0()
{
    g_len903b0 = std::strlen(g_str903b0);
}
