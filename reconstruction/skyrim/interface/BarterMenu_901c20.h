// Source exposure: mixed (the pinned image listing and the place where the image registers the callback; 2013 map symbol names; community declarations; CrashLogger PDB names through the included headers).
// Code origin: written from the pinned image listing; layouts from the community declarations as labelled
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BarterMenu_901c20: EXE_RTTI STANDIN; BarterMenu with an address suffix, because the merged BarterMenu_904bb0.h has no named member at A4 and the merged BarterMenu_905050.h has one (ready) in a class that does not derive from IMenu
// pcControlsReady, FxDelegateArgs_901c20, _responseID, _handler, _movieView, _args, _numArgs, GetHandler, GFxValue_901c20, _objectInterface, _type, GetBool: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// kItemMenuContext, kCursorContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); kItemMenu and kCursor of its input context list
// OnQuantitySliderOpen: GUESS(low); the 2013 map has this name for the same callback of ContainerMenu
// boolean, number, unk30, g_inputDeviceManager3204b30: GUESS(low)
// ControlMap, ControlMap::PopInputContext, ControlMap::PushInputContext: CRASHLOGGER_PDB(59818@2026.10.24); from the included header
// IMenu, BSInputDeviceManager: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsinput/BSInputDeviceManager_cf97b0.h"
#include "../../unmapped/support/CursorMenu_929f80.h"

// A script value. The merged bsscaleform/GFxValue.h types the value as a pointer, so it cannot hold a truth value.
class GFxValue_901c20
{
public:
    bool GetBool() const { return boolean; }

    void* _objectInterface;  // 00
    std::uint32_t _type;     // 08
    union
    {
        bool boolean;   // 10
        double number;  // 10
    };
};
static_assert(sizeof(GFxValue_901c20) == 0x18, "script value size");

// The arguments of one script callback. The merged FxDelegateArgs declarations end at the handler or hold script
// values without a truth value.
class FxDelegateArgs_901c20
{
public:
    void* GetHandler() const { return _handler; }
    const GFxValue_901c20& operator[](std::uint32_t a_index) const { return _args[a_index]; }

    GFxValue_901c20 _responseID;   // 00
    void* _handler;                // 18
    void* _movieView;              // 20
    const GFxValue_901c20* _args;  // 28
    std::uint32_t _numArgs;        // 30
};
static_assert(offsetof(FxDelegateArgs_901c20, _handler) == 0x18, "_handler offset");
static_assert(offsetof(FxDelegateArgs_901c20, _args) == 0x28, "_args offset");

constexpr std::uint32_t kItemMenuContext = 3;
constexpr std::uint32_t kCursorContext = 9;

extern BSInputDeviceManager* g_inputDeviceManager3204b30;

class BarterMenu_901c20 : public IMenu
{
public:
    static void OnQuantitySliderOpen(const FxDelegateArgs_901c20& a_params);  // compared: 0x901c20

    std::uint8_t unk30[0x74];  // 30
    bool pcControlsReady;      // A4
};
static_assert(offsetof(BarterMenu_901c20, pcControlsReady) == 0xA4, "pcControlsReady offset");
static_assert(sizeof(BarterMenu_901c20) == 0xA8, "barter menu size");
