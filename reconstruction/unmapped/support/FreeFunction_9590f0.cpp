// Source exposure: mixed (CrashLogger names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9590f0 Function9590f0
// CI hash: 0x9590f0 ?Function9590f0@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_9590f0.h"

namespace
{
    constexpr std::uint32_t kMessageValue = 13;
}

// Goes on after a load when the manager is ready for it; otherwise tells the menu and drops the request.
void Function9590f0()
{
    g_menuState3258220->unk6D = true;
    if (g_saveLoadManager31e0140->Function990270()) {
        Function63bf40();
        Main::PostReloadInit();
        g_flag3230521 = true;
    } else {
        Function116ec00(&g_menuNames21a05c8->unkA8, 0, kMessageValue);
        g_saveLoadManager31e0140->ResetRequest();
    }
}
