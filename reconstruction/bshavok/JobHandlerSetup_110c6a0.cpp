// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x110c6a0 JobHandlerSetup_110c6a0::RegisterQueryHandlers
// CI hash: 0x110c6a0 ?RegisterQueryHandlers@JobHandlerSetup_110c6a0@@SAXPEAVJobQueue_bf9680@@@Z
// 0x110c760 JobHandlerSetup_110c6a0::RegisterCastHandlers
// CI hash: 0x110c760 ?RegisterCastHandlers@JobHandlerSetup_110c6a0@@SAXPEAVJobQueue_bf9680@@@Z
// Adapted bodies: none.
#include "JobHandlerSetup_110c6a0.h"

// Fills in the steps of the collision queries and makes them the handler of job type 2.
void JobHandlerSetup_110c6a0::RegisterQueryHandlers(JobQueue_bf9680* a_queue)
{
    JobHandler_bf9680 handler;
    handler.stepCount = 7;
    handler.choose = ChooseQueryJob;
    handler.finish = FinishQueryJob;
    handler.steps = g_querySteps;

    // the original fills steps 3 and 4 first
    g_querySteps[3] = QueryStep1125670;
    g_querySteps[4] = QueryStep11259e0;
    g_querySteps[0] = QueryStep1125490;
    g_querySteps[1] = QueryStep1124cf0;
    g_querySteps[2] = QueryStep11250b0;
    g_querySteps[5] = QueryStep1126030;
    g_querySteps[6] = QueryStep1126170;

    a_queue->SetHandler(2, handler);
}

// Fills in the steps of the casts and makes them the handler of job type 3.
void JobHandlerSetup_110c6a0::RegisterCastHandlers(JobQueue_bf9680* a_queue)
{
    JobHandler_bf9680 handler;
    handler.stepCount = 8;
    handler.choose = ChooseCastJob;
    handler.finish = FinishCastJob;
    handler.steps = g_castSteps;

    g_castSteps[0] = CastStep11262c0;
    g_castSteps[1] = CastStep1126b40;
    g_castSteps[2] = CastStep1127860;
    g_castSteps[3] = CastStep1127960;
    g_castSteps[4] = CastStep1127d30;
    g_castSteps[5] = CastStep1127720;
    g_castSteps[6] = CastStep11274f0;
    g_castSteps[7] = CastStep1127f70;

    a_queue->SetHandler(3, handler);
}
