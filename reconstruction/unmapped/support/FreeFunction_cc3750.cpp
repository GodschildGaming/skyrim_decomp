// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcc3750 Functioncc3750
// Adapted bodies: none.
#include "FreeFunction_cc3750.h"

// Prepare endpoint details and dispatch the request with the context limits.
void Functioncc3750(Contextcc3750* context, Endpointcc3750* first, Endpointcc3750* second,
    void* argument, unsigned flags, void* data)
{
    Requestcc3750 request;
    request.firstcc3750 = first;
    request.secondcc3750 = second;
    request.resultcc3750 = nullptr;
    request.argumentcc3750 = argument;
    request.sourcecc3750 = context->ownercc3750;
    Preparecc3750(request.detailscc3750, first->valuecc3750, second->valuecc3750);

// NOTE: The index and bounds are inferred output buffers for dispatch.
    std::uint64_t index;
    std::uint64_t bounds[2];
    Dispatchcc3750(&request, &index, bounds, context->optionscc3750, &context->limitcc3750,
        context->rangecc3750, flags, data);
}
