// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x6143f0 SaveVariableSizedValueToBuffer
// Adapted bodies: none
#include "FreeFunction_6143f0.h"

// Writes the number in one, two or four bytes, whichever is the smallest that holds it with its
// size tag; logs an error and writes nothing when it needs more than 30 bits.
void SaveVariableSizedValueToBuffer(void* a_buffer, std::uint32_t a_number)
{
    if (a_number < kOneByteLimit) {
        *static_cast<std::uint8_t*>(a_buffer) = static_cast<std::uint8_t>(a_number << kValueShift);
    } else if (a_number < kTwoByteLimit) {
        *static_cast<std::uint16_t*>(a_buffer) = static_cast<std::uint16_t>((a_number << kValueShift) | kTwoByteTag);
    } else if (a_number < kFourByteLimit) {
        *static_cast<std::uint32_t*>(a_buffer) = (a_number << kValueShift) | kFourByteTag;
    } else {
        LogLoadGameError(g_format1907d18, a_number);
    }
}
