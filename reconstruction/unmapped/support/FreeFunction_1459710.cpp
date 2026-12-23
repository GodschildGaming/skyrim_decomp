// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1459710 Function1459710
// CI hash: 0x1459710 ?Function1459710@@YAPEAUResult1459710@@PEBUInstance1459710@@PEAU1@@Z
// Adapted bodies: none.
#include "FreeFunction_1459710.h"

// Clone the instance data and return the clone paired with its cleanup function.
Result1459710* Function1459710(const Instance1459710* source, Result1459710* result)
{
    auto* clone = static_cast<Instance1459710*>(Allocate1459710(sizeof(Instance1459710)));
    clone->methods1459710 = baseMethods1459710;
    unsigned tag = source->tag1459710;
    clone->methods1459710 = methods1459710;
    clone->tag1459710 = tag;
    auto* data = &clone->data1459710;
    data->fields1459710[0] = 0;
    data->fields1459710[1] = 0;
    data->fields1459710[2] = 0;
    data->fields1459710[3] = 0;
    CopyData1459710(data, &source->data1459710);
    result->instance1459710 = clone;
    result->destroy1459710 = Destroy1459710;
    return result;
}
