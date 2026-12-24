// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// StartupData_1345ca0, data, WSAStartup, version, Error_1345ca0, code, g_message_1345ca0, Report_1345ca0, log, level, error, message, Function1345ca0, ready, enabled: GUESS(low)
#pragma once

#include <cstdint>

struct StartupData_1345ca0 {
    std::uint64_t data[51];
};

extern "C" __declspec(dllimport) int __stdcall WSAStartup(unsigned short version, StartupData_1345ca0* data);
extern "C" const char* Error_1345ca0(int code);
extern "C" const char g_message_1345ca0[];
extern "C" void Report_1345ca0(void* log, unsigned level, const char* error, const char* message);

bool* Function1345ca0(bool* ready, bool enabled, void*, void*, void*, void* log);
