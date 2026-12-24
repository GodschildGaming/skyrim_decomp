// Source exposure: mixed (the pinned image listing and the place where the image registers the callback; 2013 map symbol names; community declarations; CrashLogger PDB names through the included headers).
// Code origin: stamped as a twin of 0x901c20 (skyrim/interface/BarterMenu_901c20), here for the container menu.
// Adapted bodies: the compared body, from its twin 0x901c20 (reconstruction/skyrim/interface/BarterMenu_901c20.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContainerMenu_9119d0: EXE_RTTI STANDIN; ContainerMenu with an address suffix, because the merged declarations have no member at B9
// pcControlsReady: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OnQuantitySliderOpen: SYMBOLS(tesv-2013-map)
// unk30: GUESS(low)
// ControlMap, ControlMap::PopInputContext, ControlMap::PushInputContext: CRASHLOGGER_PDB(59818@2026.10.24); from the included header
// FxDelegateArgs_901c20, IMenu, BSInputDeviceManager: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "BarterMenu_901c20.h"

class ContainerMenu_9119d0 : public IMenu
{
public:
    static void OnQuantitySliderOpen(const FxDelegateArgs_901c20& a_params);  // compared: 0x9119d0

    std::uint8_t unk30[0x89];  // 30
    bool pcControlsReady;      // B9
};
static_assert(offsetof(ContainerMenu_9119d0, pcControlsReady) == 0xB9, "pcControlsReady offset");
static_assert(sizeof(ContainerMenu_9119d0) == 0xC0, "container menu size");
