// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x969430 Function969430
// CI hash: 0x969430 ?Function969430@@YAXAEBUParams969430@@@Z
#include "FreeFunction_969430.h"

// Gives the menu the name if it is a valid one.
void Function969430(const Params969430& a_params)
{
    Menu969430* const menu = a_params.unk18;
    if (menu && a_params.unk30 == 1 && g_manager369b060->Function1170450(a_params.unk28->GetText())) {
        menu->Function9718d0(a_params.unk28->GetText());
    }
    g_input31a5690->Functioncefd60(0);
}
