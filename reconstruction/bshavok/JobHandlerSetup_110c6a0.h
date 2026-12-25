// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// JobHandlerSetup_110c6a0, RegisterQueryHandlers, RegisterCastHandlers, JobQueue_bf9680, JobHandler_bf9680, SetHandler, JobStep, ChooseJob, FinishJob, a_queue, a_type, a_handler: GUESS(low) STANDIN
// steps, stepCount, choose, finish, g_querySteps, g_castSteps: GUESS(low) STANDIN
// QueryStep1125490, QueryStep1124cf0, QueryStep11250b0, QueryStep1125670, QueryStep11259e0, QueryStep1126030, QueryStep1126170, ChooseQueryJob, FinishQueryJob: GUESS(low) STANDIN
// CastStep11262c0, CastStep1126b40, CastStep1127860, CastStep1127960, CastStep1127d30, CastStep1127720, CastStep11274f0, CastStep1127f70, ChooseCastJob, FinishCastJob: GUESS(low) STANDIN
// a_environment, a_job, a_data, a_entry: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// Works on one job of the kind it is listed for.
using JobStep = std::int32_t (*)(void* a_environment, void* a_job);

// Picks the next piece of work out of a queued job.
using ChooseJob = std::int32_t (*)(void* a_environment, void* a_data, void* a_entry, void* a_job);

// Accounts for a finished piece of work.
using FinishJob = std::int32_t (*)(void* a_environment, void* a_data, void* a_entry, void* a_job);

// How a queue treats one type of job.
struct JobHandler_bf9680
{
    JobStep*     steps;      // 00
    std::int32_t stepCount;  // 08
    ChooseJob    choose;     // 10
    FinishJob    finish;     // 18
};
static_assert(sizeof(JobHandler_bf9680) == 0x20, "JobHandler_bf9680 size");

// The queue jobs are taken from; only the registration is declared.
class JobQueue_bf9680
{
public:
    void SetHandler(std::int32_t a_type, JobHandler_bf9680 a_handler);  // callee at 0xbf9680
};

// The steps of the collision queries, by kind of query.
std::int32_t QueryStep1125490(void* a_environment, void* a_job);
std::int32_t QueryStep1124cf0(void* a_environment, void* a_job);
std::int32_t QueryStep11250b0(void* a_environment, void* a_job);
std::int32_t QueryStep1125670(void* a_environment, void* a_job);
std::int32_t QueryStep11259e0(void* a_environment, void* a_job);
std::int32_t QueryStep1126030(void* a_environment, void* a_job);
std::int32_t QueryStep1126170(void* a_environment, void* a_job);
std::int32_t ChooseQueryJob(void* a_environment, void* a_data, void* a_entry, void* a_job);  // callee at 0x1124760
std::int32_t FinishQueryJob(void* a_environment, void* a_data, void* a_entry, void* a_job);  // callee at 0x11248f0

// The steps of the casts, by kind of cast.
std::int32_t CastStep11262c0(void* a_environment, void* a_job);
std::int32_t CastStep1126b40(void* a_environment, void* a_job);
std::int32_t CastStep1127860(void* a_environment, void* a_job);
std::int32_t CastStep1127960(void* a_environment, void* a_job);
std::int32_t CastStep1127d30(void* a_environment, void* a_job);
std::int32_t CastStep1127720(void* a_environment, void* a_job);
std::int32_t CastStep11274f0(void* a_environment, void* a_job);
std::int32_t CastStep1127f70(void* a_environment, void* a_job);
std::int32_t ChooseCastJob(void* a_environment, void* a_data, void* a_entry, void* a_job);  // callee at 0x1124990
std::int32_t FinishCastJob(void* a_environment, void* a_data, void* a_entry, void* a_job);  // callee at 0x1124a70

extern JobStep g_querySteps[7];  // data at 0x333ad80
extern JobStep g_castSteps[8];   // data at 0x333adc0

// Teaches a job queue the two kinds of physics jobs that query the world.
class JobHandlerSetup_110c6a0
{
public:
    static void RegisterQueryHandlers(JobQueue_bf9680* a_queue);
    static void RegisterCastHandlers(JobQueue_bf9680* a_queue);
};
