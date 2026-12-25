// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14859d0 SessionView_14859d0::HasEnded
// CI hash: 0x14859d0 ?HasEnded@SessionView_14859d0@@QEBA_NXZ
// Adapted bodies: none.
#include "SessionView_14859d0.h"

// Whether the session is gone or closed, or its request has ended.
bool SessionView_14859d0::HasEnded() const
{
    Session14859d0* session = link->session;
    return !session || session->closed || Function147b3e0(&session->request);
}
