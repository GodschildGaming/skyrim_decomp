// Source exposure: mixed (community declarations; the pinned image listing and the script names it registers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa017c0 papyrus::Actor::OpenInventory
// CI hash: 0xa017c0 ?OpenInventory@Actor@papyrus@@SAXPEAVVM@@IPEAV1@_N@Z
// Adapted bodies: none
#include "Actor_a017c0.h"

// Opens the inventory of a follower, or of any actor when forced.
void papyrus::Actor::OpenInventory(VM* a_vm, std::uint32_t a_stackID, ::Actor* a_self, bool a_force)
{
    if (TestBit(a_self->boolBits, ::Actor::kPlayerTeammateBit) || a_force) {
        a_self->OpenContainer(static_cast<std::int32_t>(ContainerMenu::ContainerMode::kNPCMode));
    }
}
