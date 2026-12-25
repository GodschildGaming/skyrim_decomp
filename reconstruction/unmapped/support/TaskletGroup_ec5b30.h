// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// TaskletGroup_ec5b30::Wait, TaskletGroup_ec5b30, TaskletManager_ec5b30, TaskletManager_ec5b30::RunOne, GetTaskletManager_ec5b30: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, finished, doneEvent, unk18, running, unk44, submitted, completed, WaitForSingleObject, kNoTimeout, a_help, a_group, a_context, a_handle, a_milliseconds: GUESS(low); a group of small jobs that a thread waits for
#pragma once

#include <cstdint>


struct TaskletGroup_ec5b30;

// No data members: partial view of TaskletManager_ec5b30.
struct TaskletManager_ec5b30
{
    void RunOne(TaskletGroup_ec5b30* a_group, void* a_context);  // callee at 0xec5340
};

TaskletManager_ec5b30* GetTaskletManager_ec5b30();  // callee at 0xec5330

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* a_handle, unsigned long a_milliseconds);

// A group of jobs with the counters that show how many are left.
struct TaskletGroup_ec5b30
{
    static constexpr unsigned long kNoTimeout = 0xFFFFFFFF;

    void Wait(bool a_help);

    std::uint64_t unk00;      // 00
    bool          finished;   // 08
    void*         doneEvent;  // 10
    std::uint64_t unk18[5];   // 18
    bool          running;    // 40
    std::uint32_t unk44;      // 44
    std::uint32_t submitted;  // 48
    std::uint32_t completed;  // 4C
};
