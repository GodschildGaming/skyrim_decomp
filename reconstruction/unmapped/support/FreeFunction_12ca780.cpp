// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12ca780 Function12ca780
// Adapted bodies: none.
#include "FreeFunction_12ca780.h"

// Copy both blocks and submit the request with its resolved value.
void Function12ca780(Output_12ca780* output, const Request_12ca780& request)
{
    Request_12ca780 copy{request.owner, request.context, request.flags,
        request.index, request.first, request.second, request.tail};
    *output->result = Resolve_12ca780(copy.context);
    Submit_12ca780(copy.owner, copy.context, *output->result, &copy.flags);
}
