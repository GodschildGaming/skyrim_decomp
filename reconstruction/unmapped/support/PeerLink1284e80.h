// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bnet::AsyncOperationProxy: EXE_RTTI
// PeerLink1284e80, Detach, peer, lock, Unk00, Unk01, Unk02, unk08, link, unk20: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// One end of a link between two objects. It lets go of the other end when it is destroyed.
class PeerLink1284e80
{
public:
    ~PeerLink1284e80() { Detach(); }
    void Detach();  // callee at 0x1284e80

    void* peer;  // 00
    void* lock;  // 08
};

namespace bnet
{
// Stands for an operation that was started. Table: 0x1ad9230. The merged AsyncOperationProxy_1290ca0.h has the same
// layout, but its handle has a destructor of its own instead of the call that the callers contain.
class AsyncOperationProxy
{
public:
    AsyncOperationProxy();  // callee at 0x12ed570
    virtual void Unk00();  // 00
    virtual float Unk01();  // 01
    virtual std::uint64_t Unk02();  // 02
    virtual ~AsyncOperationProxy() = default;  // 03

    std::uint64_t unk08;   // 08
    PeerLink1284e80 link;  // 10
    void* unk20;           // 20
};
static_assert(offsetof(AsyncOperationProxy, link) == 0x10, "AsyncOperationProxy::link offset");
static_assert(sizeof(AsyncOperationProxy) == 0x28, "AsyncOperationProxy size");
}  // namespace bnet
