// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12cac10 Function12cac10
// CI hash: 0x12cac10 ?Function12cac10@@YAXPEAUReceiver_12cac10@@PEBURequest_12cac10@@@Z
// Adapted bodies: none.
#include "FreeFunction_12cac10.h"

// Copy the request payload and dispatch it with the resolved identifier.
void Function12cac10(Receiver_12cac10* receiver, const Request_12cac10* request)
{
    Request_12cac10 local;
    local.context = request->context;
    local.key = request->key;
    local.payload.first = request->payload.first;
    local.payload.second = request->payload.second;
    Copy_12cac10(&local.payload.left, &request->payload.left);
    Copy_12cac10(&local.payload.right, &request->payload.right);
    local.payload.tail = request->payload.tail;
    *receiver->result = Lookup_12cac10(local.key);
    Dispatch_12cac10(local.context, local.key, *receiver->result, &local.payload);
}
