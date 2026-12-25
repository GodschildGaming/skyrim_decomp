// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the job function follows Function110b450 (reconstruction/bshavok/FreeFunction_c41680.cpp) in open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x110aee0 Function110aee0
// Adapted bodies: Function110aee0 follows Function110b450 (bshavok/FreeFunction_c41680.cpp) in the open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT), itself after the merged Owner1125670::Function1125670 (unmapped/support/Owner1125670_1125670).
#include "FreeFunction_110aee0.h"

// Calls 0xb85200 for the bodies of the job inside a timer list, then hands the job back to the queue and returns the
// queue's answer. The first entry of the buffer is skipped.
std::int32_t Function110aee0(StepOwner110aee0* a_owner, JobQueuec41680* a_queue, Job110aee0* a_job)
{
    hkTimerBeginList(g_timerList19f5970, g_timerName1a980c0);
    Functionb85200(&a_owner->solverInfo, a_job->unk30 + a_job->unk38, a_job->unk3A, kMotionOffset110aee0,
                   a_job->unk20->unk40 + a_job->unk38 + 1);
    hkTimerEndList();
    return a_queue->Functionbf9980(a_job, a_job, 0);
}
