// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14a8050 Function14a8050::Function14a8050
// CI hash: 0x14a8050 ??0Function14a8050@@QEAA@XZ
// Adapted bodies: none.
#include "FreeFunction_14a8050.h"

// Initialize the three handles and clear the associated data fields.
Function14a8050::Function14a8050()
    : kind(3), data(nullptr), count(nullptr), third(Context_14a8050()), tail(0)
{
}
