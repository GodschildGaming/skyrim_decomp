// Source exposure: mixed (permitted sibling game code; CrashLogger PDB names; community declarations through the included hkpWorld_b5a190.h; the pinned image listing).
// Code origin: written from the pinned image listing; the timed call followed by the hand-over follows the merged 0x1125670 (unmapped/support/Owner1125670_1125670)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xc41680 Functionc41680
// 0x110b450 Function110b450
// 0x110b740 Function110b740
// 0x110b9d0 Function110b9d0
// Adapted bodies: all four follow Owner1125670::Function1125670 (unmapped/support/Owner1125670_1125670).
#include "FreeFunction_c41680.h"

// Runs the job, then asks the queue for the next one under a timer and returns the queue's answer.
std::int32_t Functionc41680(JobQueuec41680* a_queue, Jobc41680* a_job)
{
    Functionc41730(a_queue, a_job);
    BeginTimer(g_timerName1a127c8);
    const std::int32_t result = a_queue->Functionbf9980(a_job, a_job, 0);
    EndTimer();
    return result;
}

// Calls 0xc16d70 with the world's solver settings and two values of the job, inside a timer list, then hands the
// job back to the queue.
std::int32_t Function110b450(Thread110b450* a_thread, JobQueuec41680* a_queue, Job110b450* a_job)
{
    hkTimerBeginList(g_timerList19f5970, g_timerName1a98108);
    Functionc16d70(&a_thread->world->solverInfo, a_job->unk30, a_job->unk38);
    hkTimerEndList();
    return a_queue->Functionbf9980(a_job, a_job, 0);
}

// Calls 0xc263a0 with the world's solver settings and three values of the object at 0x30 of the job, inside a timer
// list, then hands the job back to the queue.
std::int32_t Function110b740(Thread110b450* a_thread, JobQueuec41680* a_queue, Job110b740* a_job)
{
    hkTimerBeginList(g_timerList19f5970, g_timerName1a980f8);
    const Solver110b740* solver = a_job->unk30;
    Functionc263a0(&a_thread->world->solverInfo, solver->unk20, solver->unk18, solver->unk10);
    hkTimerEndList();
    return a_queue->Functionbf9980(a_job, a_job, 0);
}

// Runs 0x110b970 on the island of the job under a timer, then hands the job back to the queue.
std::int32_t Function110b9d0(Thread110b450*, JobQueuec41680* a_queue, Job110b9d0* a_job)
{
    BeginTimer(g_timerName1a98140);
    ClearFlagsAndMarkDirty(a_job->unk18, &a_job->unk20->unk88);
    EndTimer();
    return a_queue->Functionbf9980(a_job, a_job, 0);
}
