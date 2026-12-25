// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSPlatform, BSPlatform::BNetResult, BSPlatform::BSAsyncRequestBase, BSPlatform::BSAsyncRequest: OBSERVED; RTTI type descriptors in the pinned image
// Ctx_12b00b0, Err_12b00b0, Payload_12b00b0, Payload_12b00b0::unk00, Packet_12b00b0, Packet_12b00b0::ctx00, Packet_12b00b0::flag08, Packet_12b00b0::unk09, Packet_12b00b0::err10, Packet_12b00b0::payload18, Buf_12b00b0, Buf_12b00b0::words, Listener_12b00b0, Listener_12b00b0::Slot01, Listener_12b00b0::OnEvent, BSPlatform::BSAsyncRequest::unk08, BSPlatform::BSAsyncRequest::listener80, ReadPacket_12b00b0, HandlePacket_12b00b0, GetTarget_12b00b0, GetErrorCode_12b00b0, Finish_12b00b0, Function12b00b0, a_buf, a_ctx, a_err, a_payload, a_code, a_ctxPtr, a_unused: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct Ctx_12b00b0;
struct Err_12b00b0;

struct Payload_12b00b0
{
    std::uint8_t unk00;  // 00
};

struct Packet_12b00b0
{
    Ctx_12b00b0*    ctx00;      // 00
    bool            flag08;     // 08
    std::uint8_t    unk09[7];   // 09
    Err_12b00b0*    err10;      // 10
    Payload_12b00b0 payload18;  // 18
};
static_assert(offsetof(Packet_12b00b0, flag08) == 0x08, "Packet_12b00b0::flag08 offset");
static_assert(offsetof(Packet_12b00b0, err10) == 0x10, "Packet_12b00b0::err10 offset");
static_assert(offsetof(Packet_12b00b0, payload18) == 0x18, "Packet_12b00b0::payload18 offset");

struct Buf_12b00b0
{
    std::uint64_t words[0x450 / sizeof(std::uint64_t)];  // 000
};
static_assert(sizeof(Buf_12b00b0) == 0x450, "Buf_12b00b0 size");

class Listener_12b00b0
{
public:
    virtual ~Listener_12b00b0();                                                // 00
    virtual void Slot01();                                                      // 01
    virtual void OnEvent(const std::uint32_t* a_code, Ctx_12b00b0** a_ctxPtr);  // 02
};

namespace BSPlatform
{
    enum BNetResult : std::uint32_t;

    class BSAsyncRequestBase
    {
    public:
        virtual ~BSAsyncRequestBase();  // 00
    };

    template <class T>
    class BSAsyncRequest : public BSAsyncRequestBase
    {
    public:
        std::uint8_t      unk08[0x78];  // 08
        Listener_12b00b0* listener80;   // 80
    };
}  // namespace BSPlatform

using AsyncRequest_12b00b0 = BSPlatform::BSAsyncRequest<std::function<void(BSPlatform::BNetResult, std::uint64_t)>>;
static_assert(offsetof(AsyncRequest_12b00b0, listener80) == 0x80, "AsyncRequest_12b00b0::listener80 offset");

Packet_12b00b0*                 ReadPacket_12b00b0(Buf_12b00b0* a_buf);
void                            HandlePacket_12b00b0(Ctx_12b00b0* a_ctx, Err_12b00b0* a_err, Payload_12b00b0* a_payload);
BSPlatform::BSAsyncRequestBase* GetTarget_12b00b0(Ctx_12b00b0* a_ctx);
std::uint32_t                   GetErrorCode_12b00b0(Err_12b00b0* a_err);
void                            Finish_12b00b0(Ctx_12b00b0* a_ctx);

void Function12b00b0(void* a_unused);  // compared: 0x12b00b0
