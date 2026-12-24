// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xf7dc10 Hostf7dc10::Queue_f7dc10
// CI hash: 0xf7dc10 ?Queue_f7dc10@Hostf7dc10@@QEAA_NPEAUTaskf7dc10@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Hostf7dc10.h"

// Queues the task under its own key.
bool Hostf7dc10::Queue_f7dc10(Taskf7dc10* a_task)
{
    void* const key = a_task->key;
    queue.Addf7dc10(key, TaskPointerf7dc10(a_task));
    return true;
}
