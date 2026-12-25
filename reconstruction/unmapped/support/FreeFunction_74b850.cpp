// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x74b850 Function74b850
// CI hash: 0x74b850 ?Function74b850@@YAMPEAX0@Z
// Adapted bodies: none.
#include "FreeFunction_74b850.h"

// Evaluate the pair of converted inputs when the second input is available.
float Function74b850(void* first, void* second)
{
    if (second)
        return g_service74b850->evaluate74b850(g_service74b850->left74b850(first),
            g_service74b850->right74b850(second), 0.0f, nullptr, 0);
    return FLT_MAX;
}
