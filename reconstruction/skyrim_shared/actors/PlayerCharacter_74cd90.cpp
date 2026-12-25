// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_7_o2.cpp:121
// 0x74cd90 PlayerCharacter::RemovePlayerMapMarker
// CI hash: 0x74cd90 ?RemovePlayerMapMarker@PlayerCharacter@@QEAAXXZ
// Adapted bodies: the function and the handle test follow the cited ones of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "PlayerCharacter_74cd90.h"

// Destroys the marker's handle if it is still in use, then forgets the marker and the way to it.
void PlayerCharacter::RemovePlayerMapMarker()
{
    if (BSPointerHandleManagerInterface<TESObjectREFR>::IsValid(hPlayerMapMarker))
    {
        BSPointerHandleManagerInterface<TESObjectREFR>::Destroy(hPlayerMapMarker);
    }
    hPlayerMapMarker = g_nullRefHandle219e55c;
    pPlayerMarkerPath->Clear();
}
