// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// SaveVariableSizedValueToBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// LogLoadGameError: from FreeFunction_614100.h, labelled there
// kOneByteLimit, kTwoByteLimit, kFourByteLimit, kTwoByteTag, kFourByteTag, kValueShift, g_format1907d18, a_buffer, a_number: GUESS(low)
#pragma once

#include <cstdint>

#include "FreeFunction_614100.h"

// The two low bits of the stored value say how many bytes it takes; the value sits above them.
constexpr std::uint32_t kValueShift = 2;
constexpr std::uint32_t kTwoByteTag = 1;
constexpr std::uint32_t kFourByteTag = 2;
constexpr std::uint32_t kOneByteLimit = 1 << 6;
constexpr std::uint32_t kTwoByteLimit = 1 << 14;
constexpr std::uint32_t kFourByteLimit = 1 << 30;

extern const char g_format1907d18[];

void SaveVariableSizedValueToBuffer(void* a_buffer, std::uint32_t a_number);  // compared: 0x6143f0
