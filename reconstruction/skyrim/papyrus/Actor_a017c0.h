// Source exposure: mixed (community declarations; the pinned image listing and the script names it registers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Actor::OpenInventory: OBSERVED; the name the image registers 0xa017c0 under for the script class
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// Actor, TESObjectREFR::OpenContainer, ContainerMenu, TestBit: from bsscript/GameFunctions_363b80.h, labelled there
// a_vm, a_self, a_force: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/GameFunctions_363b80.h"

class VM;

namespace papyrus
{
    class Actor
    {
    public:
        static void OpenInventory(VM* a_vm, std::uint32_t a_stackID, ::Actor* a_self, bool a_force);  // compared: 0xa017c0
    };
}
