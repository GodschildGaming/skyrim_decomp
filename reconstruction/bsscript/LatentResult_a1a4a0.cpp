// Source exposure: mixed (the executable's run-time type information through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa1a4a0 LatentResult_a1a4a0::Return
// CI hash: 0xa1a4a0 ?Return@LatentResult_a1a4a0@@QEAAXC@Z
// Adapted bodies: none.
#include "LatentResult_a1a4a0.h"

// Hands a small number to the waiting script.
void LatentResult_a1a4a0::Return(signed char a_value)
{
    ResultMachine_9c1a90* target = machine;
    target->Unk2B(stack, ResultValue_9c1a90(ResultType_9c1a90::kInt, a_value));
}
