// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSWin32TaskletManager: EXE_RTTI
// BSWin32TaskletManager::Func5_140C3B420: CRASHLOGGER_PDB(59818@2026.10.24)
// BSWin32TaskletManager_ec5560, TaskletGroup_ec5560, WaitForSingleObject, EnterCriticalSection, LeaveCriticalSection: GUESS(low) STANDIN
// unk00, unk08, unk09, unk42, unk43, unk4C, startedCount, doneEvent, lock, active, open, a_group, a_handle, a_milliseconds, a_section: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* a_section);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* a_handle, unsigned long a_milliseconds);

// The merged view of this record (0xec5690) keeps the event and the two flags beside the lock inside gaps.
struct TaskletGroup_ec5560
{
    std::uint64_t unk00;       // 00
    bool          unk08;       // 08
    std::uint8_t  unk09[0x7];  // 09
    void*         doneEvent;   // 10
    std::uint8_t  lock[0x28];  // 18
    bool          active;      // 40
    bool          open;        // 41
    bool          unk42;       // 42
    std::uint8_t  unk43[0x5];  // 43
    // Raised by the function at 0xec55f0 when it starts a tasklet of the group.
    std::uint32_t startedCount;  // 48
    std::uint32_t unk4C;         // 4C
};
static_assert(offsetof(TaskletGroup_ec5560, doneEvent) == 0x10, "doneEvent offset");
static_assert(offsetof(TaskletGroup_ec5560, active) == 0x40, "active offset");
static_assert(offsetof(TaskletGroup_ec5560, startedCount) == 0x48, "startedCount offset");

// A view of BSWin32TaskletManager with its slot 5 as an ordinary function.
class BSWin32TaskletManager_ec5560
{
public:
    // Opens a group that is not in use; returns false when it is.
    bool Func5_140C3B420(TaskletGroup_ec5560* a_group);  // compared: 0xec5560
};
