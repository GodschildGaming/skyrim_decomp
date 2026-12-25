// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5994b0 Function5994b0
// Adapted bodies: none.
#include "FreeFunction_5994b0.h"

// Submit a shared item and finish processing before releasing the incoming reference.
bool Function5994b0(std::shared_ptr<Item_5994b0> item)
{
    Submit_5994b0(item);
    Finish_5994b0();
    return true;
}
