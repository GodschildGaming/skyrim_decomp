// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// MenuControls, consoleOpenHandler, ConsoleOpenHandler: CRASHLOGGER_PDB(59818@2026.10.24); the handler is declared in the included merged header
// MenuControls_95f6d0, MenuControls_95f6d0::GetConsoleHandlerUnk28, ConsoleOpenHandler_95f6d0, unk00, unk20, unk28: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "MenuControls_95f6f0.h"

// The merged ConsoleOpenHandler ends before the member read here.
struct ConsoleOpenHandler_95f6d0 : public ConsoleOpenHandler
{
    std::uint64_t unk20;  // 20
    std::uint8_t  unk28;  // 28
};
static_assert(offsetof(ConsoleOpenHandler_95f6d0, unk28) == 0x28, "ConsoleOpenHandler_95f6d0::unk28 offset");

// guess: a member of MenuControls, redeclared because the merged class points to the shorter handler.
class MenuControls_95f6d0
{
public:
    std::uint8_t GetConsoleHandlerUnk28() const;  // compared: 0x95f6d0

    std::uint8_t unk00[0x50];                       // 00
    ConsoleOpenHandler_95f6d0* consoleOpenHandler;  // 50
};
static_assert(offsetof(MenuControls_95f6d0, consoleOpenHandler) == 0x50, "MenuControls_95f6d0::consoleOpenHandler offset");
