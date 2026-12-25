// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RemapHandler9a8d00: STANDIN GUESS(low); a view of JournalInputMapping::RemapHandler
// MenuControls9a8d00, PlayerControls9a8d00, BSInputDeviceManager9a8d00: STANDIN GUESS(low); partial views of MenuControls, PlayerControls and BSInputDeviceManager
// MenuControls::remapMode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerControls9a8d00::remapMode: GUESS(low)
// RemapHandler9a8d00::EndRemapping, RemapHandler9a8d00::unk00, RemapHandler9a8d00::movie, RemapHandler9a8d00::unk10, RemapHandler9a8d00::scope, RemapHandler9a8d00::SetUndefined, a_value: GUESS(low)
// BSInputDeviceManager9a8d00::RemoveEventSink, a_sink, MenuControls9a8d00::unk00, PlayerControls9a8d00::unk00: GUESS(low)
// g_global31dfd78, g_playerControls31a5698, g_inputDeviceManager3204b30: GUESS(low); the names merged units use for these globals
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/GFxValue.h"

class RemapHandler9a8d00;

class MenuControls9a8d00
{
public:
    std::uint8_t unk00[0x82];  // 00
    bool         remapMode;    // 82
};
static_assert(offsetof(MenuControls9a8d00, remapMode) == 0x82, "MenuControls remapMode offset");

class PlayerControls9a8d00
{
public:
    std::uint8_t unk00[0x50];  // 00
    bool         remapMode;    // 50
};
static_assert(offsetof(PlayerControls9a8d00, remapMode) == 0x50, "PlayerControls remapMode offset");

class BSInputDeviceManager9a8d00
{
public:
    void RemoveEventSink(RemapHandler9a8d00* a_sink);  // callee at 0x645140
};

extern MenuControls9a8d00*         g_global31dfd78;               // data at 0x31dfd78
extern PlayerControls9a8d00*       g_playerControls31a5698;       // data at 0x31a5698
extern BSInputDeviceManager9a8d00* g_inputDeviceManager3204b30;   // data at 0x3204b30

// Waits for the key the player wants to use in place of the old one.
class RemapHandler9a8d00
{
public:
    void EndRemapping();

    std::uint64_t unk00;  // 00
    void*         movie;  // 08; null while no key is being remapped
    std::uint64_t unk10;  // 10
    GFxValue      scope;  // 18

private:
    // Gives back what a script value holds and makes it undefined.
    static void SetUndefined(GFxValue& a_value)
    {
        if (a_value.IsManaged()) {
            a_value.objectInterface->ObjectRelease(&a_value, a_value.value);
            a_value.objectInterface = nullptr;
        }
        a_value.type = 0;
    }
};
static_assert(offsetof(RemapHandler9a8d00, scope) == 0x18, "scope offset");
