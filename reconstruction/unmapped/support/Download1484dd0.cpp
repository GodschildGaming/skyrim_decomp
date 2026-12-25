// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1484dd0 Download1484dd0::GetProgress
// CI hash: 0x1484dd0 ?GetProgress@Download1484dd0@@UEAAMXZ
// Adapted bodies: none.
#include "Download1484dd0.h"

// One when everything is done, otherwise the part of the total that is no longer outstanding.
float Download1484dd0::GetProgress()
{
    if (IsDone()) {
        return 1.0f;
    }
    return static_cast<float>(total - remaining) / static_cast<float>(total);
}
