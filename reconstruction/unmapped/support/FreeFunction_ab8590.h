// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names through hkBsdSocket_abaad0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Name: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionab8590, Constructabaa80, kInvalidHandle: GUESS(low)
// hkBsdSocket: declared in bshavok/hkBsdSocket_abaad0.h
#pragma once

#include <cstdint>

#include "bshavok/hkBsdSocket_abaad0.h"

// guess: the handle value of a socket that is not open
constexpr std::uint64_t kInvalidHandle = 0xFFFFFFFFFFFFFFFF;

// The class's constructor, declared as a function because the merged class does not declare it.
hkBsdSocket* Constructabaa80(hkBsdSocket* a_socket, std::uint64_t a_handle);  // callee at 0xabaa80

hkBsdSocket* Functionab8590();  // compared: 0xab8590
