// Source exposure: mixed (community headers; sibling source through the merged twin; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x74c520.
// Sibling source: fo4-private@1b765c70 src/Game/AI/PlayerCharacter.cpp:773 (PlayerCharacter::HasBeenAttacked; through the merged twin, the sibling file was not opened)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// lowProcessFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::Function6e97f0, unk000: GUESS(low); the community header has no name for the top flag
#pragma once

#include <cstddef>
#include <cstdint>

class ActorProcess
{
public:
    bool Function6e97f0() const;

    std::uint8_t unk000[0x136];    // 000
    std::uint8_t lowProcessFlags;  // 136
};
static_assert(offsetof(ActorProcess, lowProcessFlags) == 0x136, "lowProcessFlags offset");
