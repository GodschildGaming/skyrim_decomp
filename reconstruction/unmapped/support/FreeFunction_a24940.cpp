// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa24940 Functiona24940
// Adapted bodies: none
#include "FreeFunction_a24940.h"

// Updates either the player process or biped animation state based on the flag and stores its inverse in player flags.
void Functiona24940(void* a_p1, void* a_p2, void* a_p3, bool a_flag)
{
    (void)a_p1;
    (void)a_p2;
    (void)a_p3;

    Player_a24940* player = g_player_a24940;
    if (a_flag) {
        UpdateProcess_a24940(player->processF8, 1u);
    } else {
        BipedPtr_a24940 biped(*player->vtbl00->GetBiped3F0(player, true));
        if (biped.ptr00 != nullptr) {
            UpdateBiped_a24940(biped.ptr00);
        }
    }

    g_player_a24940->flagBEB_1 = !a_flag;
}
