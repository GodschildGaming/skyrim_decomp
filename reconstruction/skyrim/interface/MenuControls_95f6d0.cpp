// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: written from the pinned image listing after its twin 0x724680 (leaves/NullSafePtrGet.cpp); the class and the members are this function's own
// SPDX-License-Identifier: CC0-1.0
// 0x95f6d0 MenuControls_95f6d0::GetConsoleHandlerUnk28
// CI hash: 0x95f6d0 ?GetConsoleHandlerUnk28@MenuControls_95f6d0@@QEBAEXZ
// Adapted bodies: the compared body, from its twin 0x724680 (leaves/NullSafePtrGet.cpp)
#include "MenuControls_95f6d0.h"

// Returns one byte of the console-open handler, or 0 without a handler.
std::uint8_t MenuControls_95f6d0::GetConsoleHandlerUnk28() const
{
    return consoleOpenHandler ? consoleOpenHandler->unk28 : 0;
}
