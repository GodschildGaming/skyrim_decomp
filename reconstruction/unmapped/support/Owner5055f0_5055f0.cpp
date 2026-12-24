// Source exposure: mixed (bscore/AutoMemContext.h; compared function from the pinned image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5055f0 Owner5055f0::Release
// Adapted bodies: none.
// CI hash: 0x5055f0 ?Release@Owner5055f0@@QEAAXXZ
#include "Owner5055f0_5055f0.h"
#include "bscore/AutoMemContext.h"

// When a handle is held, passes it to the manager (if there is one) in allocation context 0x58; clears the flag in
// every case.
void Owner5055f0::Release()
{
    if (handle08)
    {
        AutoMemContext context(0x58);
        if (g_manager3203540)
        {
            g_manager3203540->ReleaseHandle(handle08);
        }
    }
    flag11 = 0;
}
