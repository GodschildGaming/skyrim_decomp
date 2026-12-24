// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x75e250 PlayerCharacter_75e250::ResetState650
// CI hash: 0x75e250 ?ResetState650@PlayerCharacter_75e250@@QEAAXXZ
// Adapted bodies: none.
#include "PlayerCharacter_75e250.h"

// Clears the state: both places go to the origin and both references become empty.
void PlayerCharacter_75e250::ResetState650()
{
    state650.unk00 = 0;
    state650.unk08 = 0;
    state650.position10.x = g_originPoint_75e250.x;
    state650.position10.y = g_originPoint_75e250.y;
    state650.position10.z = g_originPoint_75e250.z;
    state650.position1C.x = g_originPoint_75e250.x;
    state650.position1C.y = g_originPoint_75e250.y;
    state650.position1C.z = g_originPoint_75e250.z;
    state650.unk28 = 0;
    state650.unk30 = 0;
    state650.handle38 = g_emptyRefHandle_75e250;
    state650.handle3C = g_emptyRefHandle_75e250;
    state650.flag40 = false;
    state650.flag41 = true;
    state650.flag42 = false;
}
