// Source exposure: mixed (the pinned image listing; the executable's run-time type information, through the included FreeFunction_12e1aa0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; the hand-over of a request follows the merged unit unmapped/support/FreeFunction_12e1aa0 and NewRequest follows New13126d0 in the merged unmapped/support/FreeFunction_13126d0.h (this project, CC0-1.0). The guessed names Document, Sink and the run of bytes agree with DocumentRequest_1377f50.h of the open pull request 4119 at a9ff0c2244 (same contributor, CC0-1.0), which was read.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x12efc20 Function12efc20
// 0x12efce0 Function12efce0
// 0x12efe70 Function12efe70
// 0x12eff40 Function12eff40
// Adapted bodies: all four, from Function12e1aa0 in unmapped/support/FreeFunction_12e1aa0.cpp; NewRequest, from New13126d0 in unmapped/support/FreeFunction_13126d0.h (this project, CC0-1.0)
#include "FreeFunction_12efc20.h"

// Sends a request that needs only the settings, and returns the proxy for it.
bnet::AsyncOperationProxy Function12efc20(Settings12eeb90 a_settings, const Callback1377ee0& a_callback)
{
    return GetContext_12fc5f0()->client->Submit_13485b0(bnet::UniquePtr<ServiceRequestBase>(
        NewRequest<Request1377ee0>(a_settings, a_callback), &DeleteRequest_12ede90));
}

// Sends a request made with a document and a sink, and returns the proxy for it.
bnet::AsyncOperationProxy Function12efce0(Settings12eeb90 a_settings, const Document1378160& a_document, const Sink1378160& a_sink,
    const Callback1378160& a_callback)
{
    return GetContext_12fc5f0()->client->Submit_13485b0(bnet::UniquePtr<ServiceRequestBase>(
        NewRequest<Request1378160>(a_settings, a_document, a_sink, a_callback), &DeleteRequest_12ede90));
}

// Sends a request made with a run of bytes and with its flag off, and returns the proxy for it.
bnet::AsyncOperationProxy Function12efe70(Settings12eeb90 a_settings, const std::uint8_t* a_bytes, std::size_t a_size,
    const Callback1378620& a_callback)
{
    return GetContext_12fc5f0()->client->Submit_13485b0(bnet::UniquePtr<ServiceRequestBase>(
        NewRequest<Request1378620>(a_settings, a_bytes, a_size, a_callback, false), &DeleteRequest_12ede90));
}

// Sends a request made with a run of bytes and a sink and with its flag off, and returns the proxy for it.
bnet::AsyncOperationProxy Function12eff40(Settings12eeb90 a_settings, const std::uint8_t* a_bytes, std::size_t a_size,
    const Sink1378160& a_sink, const Callback1378160& a_callback)
{
    return GetContext_12fc5f0()->client->Submit_13485b0(bnet::UniquePtr<ServiceRequestBase>(
        NewRequest<Request1378420>(a_settings, a_bytes, a_size, a_sink, a_callback, false), &DeleteRequest_12ede90));
}
