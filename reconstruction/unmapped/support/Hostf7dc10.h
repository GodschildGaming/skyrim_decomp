// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Taskf7dc10, TaskPointerf7dc10, Queuef7dc10, Addf7dc10, Hostf7dc10, Queue_f7dc10, unk00, references, key, task, queue: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

struct Taskf7dc10
{
    void* unk00;  // 00
    // volatile: the count is changed by several threads
    volatile long references;  // 08
    void* key;                 // 10
};

struct TaskPointerf7dc10
{
    // Takes one more reference.
    explicit TaskPointerf7dc10(Taskf7dc10* a_task) :
        task(a_task)
    {
        _InterlockedIncrement(&task->references);  // the count is shared between threads
    }
    TaskPointerf7dc10(const TaskPointerf7dc10& a_other);
    ~TaskPointerf7dc10();

    Taskf7dc10* task;  // 00
};

struct Queuef7dc10
{
    void Addf7dc10(void* a_key, TaskPointerf7dc10 a_task);

    void* unk00;  // 00
};

struct Hostf7dc10
{
    std::uint8_t unk00[0x48];  // 00
    Queuef7dc10 queue;         // 48

    bool Queue_f7dc10(Taskf7dc10* a_task);
};
