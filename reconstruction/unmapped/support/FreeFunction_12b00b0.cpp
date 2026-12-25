// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x12b00b0 Function12b00b0
// Adapted bodies: none
#include "FreeFunction_12b00b0.h"

// Reads and handles a packet, dispatches an event to the async request's listener, and finishes.
void Function12b00b0(void* a_unused)
{
    (void)a_unused;
    Buf_12b00b0     buf;
    Packet_12b00b0* pkt = ReadPacket_12b00b0(&buf);
    struct CtxRef
    {
        Ctx_12b00b0* ptr;
    };
    struct ErrRef
    {
        Err_12b00b0* ptr;
    };
    struct RequestRef
    {
        AsyncRequest_12b00b0* ptr;
    };
    const CtxRef ctx{ pkt->ctx00 };
    const bool   flag = pkt->flag08;
    const ErrRef err{ pkt->err10 };
    HandlePacket_12b00b0(ctx.ptr, err.ptr, &pkt->payload18);
    if (BSPlatform::BSAsyncRequestBase* base = GetTarget_12b00b0(ctx.ptr)) {
        const RequestRef derived{ dynamic_cast<AsyncRequest_12b00b0*>(base) };
        if (derived.ptr) {
            const std::uint32_t code = !err.ptr ? (flag ? 6u : 7u) : GetErrorCode_12b00b0(err.ptr);
            if (derived.ptr->listener80) {
                Ctx_12b00b0*  eventCtx = ctx.ptr;
                std::uint32_t eventCode = code;
                derived.ptr->listener80->OnEvent(&eventCode, &eventCtx);
            }
        }
        Finish_12b00b0(ctx.ptr);
    }
}
