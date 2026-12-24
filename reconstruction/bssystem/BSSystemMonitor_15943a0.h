// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: setter of one callback member, stamped as a twin of matched 0x38cf10.
// Adapted bodies: the compared body, from its twin 0x38cf10 (skyrim_shared/dialogue/BGSDialogueBranch).
// SPDX-License-Identifier: CC0-1.0
// BSSystemMonitor_15943a0: GUESS(low) STANDIN; the owner is BSSystemMonitor by the name of its neighbour 0x1594350
// BSSystemMonitor: CRASHLOGGER_PDB(59818@2026.10.24); the owner of that neighbour
// unk00000, unk90010, unk90014, unk90018, unk9001C, unk90020, unk90110, unk90111: GUESS(low); the fields that 0x15940b0 and 0x1594b50 use
// Callback, SetCallback, a_callback, callback: GUESS(low); the function at 0x1594b50 calls the member without arguments when it is set
#pragma once

#include <cstddef>
#include <cstdint>

// A view of the monitor; the merged BSSystemMonitor header declares no members.
class BSSystemMonitor_15943a0
{
public:
    using Callback = void (*)();

    void SetCallback(Callback a_callback);

    std::uint8_t  unk00000[0x90010];  // 00000
    std::uint32_t unk90010;           // 90010
    std::uint32_t unk90014;           // 90014
    std::uint32_t unk90018;           // 90018
    std::uint32_t unk9001C;           // 9001C
    std::uint8_t  unk90020[0xF0];     // 90020
    bool          unk90110;           // 90110
    bool          unk90111;           // 90111
    Callback      callback;           // 90118
};
static_assert(offsetof(BSSystemMonitor_15943a0, callback) == 0x90118, "callback offset");
