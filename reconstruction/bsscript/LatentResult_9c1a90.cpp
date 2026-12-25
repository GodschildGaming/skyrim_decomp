// Source exposure: mixed (the executable's run-time type information through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9c1a90 LatentResult_9c1a90::Return
// CI hash: 0x9c1a90 ?Return@LatentResult_9c1a90@@QEAAX_N@Z
// Adapted bodies: none.
#include "LatentResult_9c1a90.h"

// Hands a yes or no to the waiting script if there is a machine.
void LatentResult_9c1a90::Return(bool a_value)
{
    if (machine) {
        machine->Unk2B(stack, ResultValue_9c1a90(ResultType_9c1a90::kBool, a_value));
    }
}
