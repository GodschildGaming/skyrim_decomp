// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LowListIndex, StartEvent: CRASHLOGGER_PDB(59818@2026.10.24); the name of the event at 0x324e9c8, cited in a comment only
// LowListEvent_a77c0, handle, a_manualReset, a_attributes, a_initialState, a_name, a_handle, g_lowListEndEvent324e9d0, g_lowListStartEvent324e9c8: GUESS(low)
// CreateEventA, CloseHandle: SYSTEM (Win32 API)
#pragma once

extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void* a_attributes, int a_manualReset, int a_initialState, const char* a_name);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* a_handle);

// Owns an unnamed Win32 event that starts unsignalled.
class LowListEvent_a77c0
{
public:
    explicit LowListEvent_a77c0(int a_manualReset) : handle(CreateEventA(nullptr, a_manualReset, 0, nullptr)) {}
    ~LowListEvent_a77c0() { CloseHandle(handle); }

    void* handle;  // 00
};
static_assert(sizeof(LowListEvent_a77c0) == 0x8, "LowListEvent_a77c0 size");

extern LowListEvent_a77c0 g_lowListEndEvent324e9d0;
extern LowListEvent_a77c0 g_lowListStartEvent324e9c8;
