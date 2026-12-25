// Source exposure: mixed (community declarations; sibling game code; the pinned image listing).
// Code origin: the body follows the merged units AIProcess_726150 and TESObjectCELL_2c7200; the state test is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); a similar body, named by the included header
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); a similar body, named by the included header
// State_31fd0a0: STANDIN GUESS(low); declared without a body in FreeFunction_511810.h, given the members this unit reads here
// gState_31fd0a0: GUESS(low); from FreeFunction_511810.h
// Function511890, IsLoaded, loadState, kLoadStateMask, kLoadState3, kLoadState4, unk00, flags0C, unk10, object28: GUESS(low)
// NiRefObject, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in skyrim_shared/world/TESObjectCELL_2c7200.h
// Adapted bodies: the conditional return of a counted pointer, from reconstruction/skyrim_shared/world/TESObjectCELL_2c7200.cpp
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/world/TESObjectCELL_2c7200.h"
#include "FreeFunction_511810.h"

// A partial view of the object behind the global that 0x511810 fills. Bits 28 to 30 of its flags are its state.
struct State_31fd0a0
{
    // Tells whether the object is in one of the two states in which its held object is handed out.
    bool IsLoaded() const
    {
        const std::uint32_t loadState = flags0C & kLoadStateMask;
        return loadState == kLoadState3 || loadState == kLoadState4;
    }

    static constexpr std::uint32_t kLoadStateMask = 0x70000000;
    static constexpr std::uint32_t kLoadState3 = 0x30000000;
    static constexpr std::uint32_t kLoadState4 = 0x40000000;

    std::uint8_t           unk00[0xC];   // 00
    // volatile: 0x24dc20, which 0x511860 calls to release this object, changes the word with an atomic compare exchange
    volatile std::uint32_t flags0C;      // 0C
    std::uint8_t           unk10[0x18];  // 10
    NiPointer<NiRefObject> object28;     // 28
};
static_assert(offsetof(State_31fd0a0, flags0C) == 0x0C, "State_31fd0a0::flags0C offset");
static_assert(offsetof(State_31fd0a0, object28) == 0x28, "State_31fd0a0::object28 offset");

// Returns the held object of the global object, or null when there is no global object or it is in another state.
NiRefObject* Function511890();  // compared: 0x511890
