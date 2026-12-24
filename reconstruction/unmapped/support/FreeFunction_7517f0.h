// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Main, Main::singleton: CRASHLOGGER_PDB(59818@2026.10.24); the same global that skyrim/interface/MainMenu_959270.h reads quitGame from
// Main::resetGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function7517f0, Main::unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Main
{
    std::uint64_t unk00[2];   // 00
    bool          quitGame;   // 10
    bool          resetGame;  // 11

    static Main* singleton;
};
static_assert(offsetof(Main, resetGame) == 0x11, "resetGame offset");

void Function7517f0();
