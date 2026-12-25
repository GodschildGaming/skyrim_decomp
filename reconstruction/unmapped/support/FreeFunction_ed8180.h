// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioned8180, TaskItem_ed8180, TaskHolder_ed8180, GetCurrentThreadId, WaitForSingleObject: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
__declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* a_handle, unsigned long a_milliseconds);
}

struct TaskItem_ed8180 {
    virtual ~TaskItem_ed8180();

    std::uint8_t unk08[0x38];
    unsigned long ownerThreadId40;
    std::uint8_t unk44[0xC];
    // volatile: atomic reference count decremented via interlocked exchange-add.
    volatile long refCount50;
    std::uint8_t unk54[0x1C];
    // volatile: task state is updated concurrently by the executing worker thread.
    volatile std::uint32_t state70;
    std::uint8_t unk74[0x14];
    void* eventHandle88;
    // volatile: atomic flag bitmask updated via interlocked compare-exchange.
    volatile long flags90;
    bool waited94;
};

static_assert(offsetof(TaskItem_ed8180, ownerThreadId40) == 0x40, "");
static_assert(offsetof(TaskItem_ed8180, refCount50) == 0x50, "");
static_assert(offsetof(TaskItem_ed8180, state70) == 0x70, "");
static_assert(offsetof(TaskItem_ed8180, eventHandle88) == 0x88, "");
static_assert(offsetof(TaskItem_ed8180, flags90) == 0x90, "");
static_assert(offsetof(TaskItem_ed8180, waited94) == 0x94, "");

struct TaskHolder_ed8180 {
    std::uint8_t unk00[0x10];
    // volatile: task pointer is cleared and observed across task-state transitions.
    TaskItem_ed8180* volatile task10;
};

static_assert(offsetof(TaskHolder_ed8180, task10) == 0x10, "");

void Functioned8180(TaskHolder_ed8180* a_holder, bool a_wait);
