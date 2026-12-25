// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2226b0 Registration_2226b0::~Registration_2226b0
// CI hash: 0x2226b0 ??1Registration_2226b0@@QEAA@XZ
// Adapted bodies: none.
#include "Registration_2226b0.h"

// Takes the entry out of the registry when something was registered.
Registration_2226b0::~Registration_2226b0()
{
    if (entry && id) {
        Registry_2226b0::Get222b20(true)->Remove222340(entry, id);
    }
}
