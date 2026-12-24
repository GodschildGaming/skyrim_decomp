// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1573600 Host1573600::SetAll1573600
// CI hash: 0x1573600 ?SetAll1573600@Host1573600@@QEAAX_N@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Host1573600.h"

// Passes the switch to the object and to its member.
void Host1573600::SetAll1573600(bool a_enabled)
{
    SetBase1573600(a_enabled);
    member.Set1573600(a_enabled);
}
