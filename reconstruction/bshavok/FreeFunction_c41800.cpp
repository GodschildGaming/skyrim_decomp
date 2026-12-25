// Source exposure: mixed (CrashLogger PDB names; community declarations, also through the included hkpWorld_b5a190.h; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the job functions and the stand-ins for the queue, the job, the thread and the world follow reconstruction/bshavok/FreeFunction_c41680.h in open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xc41800 Functionc41800
// 0x110b650 Function110b650
// Adapted bodies: both functions follow Functionc41680 and Function110b450 (bshavok/FreeFunction_c41680.cpp) in the open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT).
#include "FreeFunction_c41800.h"

// Updates the character of the job in the world it is in, then asks the queue for the next job, each step under its
// own timer of one list, and returns the queue's answer.
std::int32_t Functionc41800(JobQueuec41680* a_queue, Jobc41800* a_job)
{
    hkTimerBeginList(g_timerList1a128c0, g_timerName1a128e0);
    hkbWorld::updateCharacter(a_job->unk30, a_job->unk28, a_job->unk20, a_job->unk20->world);
    hkTimerSplitList(g_timerName1a128f8);
    const std::int32_t result = a_queue->Functionbf9980(a_job, a_job, 0);
    hkTimerEndList();
    return result;
}

// Calls 0xc1a790 with the world's solver settings and three values of the job, inside a timer list, keeps the flag it
// writes in the job, then hands the job back to the queue.
std::int32_t Function110b650(Thread110b450* a_thread, JobQueuec41680* a_queue, Job110b650* a_job)
{
    hkTimerBeginList(g_timerList19f5970, g_timerName1a98118);
    bool flag = false;
    Functionc1a790(&a_thread->world->solverInfo, a_job->unk40, a_job->unk30, a_job->unk38, &flag);
    a_job->unk44 = flag;
    hkTimerEndList();
    return a_queue->Functionbf9980(a_job, a_job, 0);
}
