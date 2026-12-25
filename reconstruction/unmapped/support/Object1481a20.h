// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged 0x130a390 (unmapped/support/Object130a390) and the merged operation classes in unmapped/support/Operation1390830.h; tables, members and size are from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Object1481a20, Object1481ab0, Object1481fb0, ByteQueue1481a20, Session1481a20: GUESS(low) STANDIN; the original owners are unknown
// unk40, unk48, unk50, unk58, unk60, unk68, unk90, unkC0, unk1090, unk10D0, unk1128, unk2150, unk2158: GUESS(low)
// session, operation, input, output, buffer, inlineBytes: GUESS(low)
// Operation1390830, Target1481630, DeletingLeaf13826f0, Node130a390, Detach, Buffer1461830: GUESS(low) STANDIN; declared in the included headers
// Operation1481a20, PeerLink1481a20, link, unk10: GUESS(low) STANDIN; the merged AsyncOperationProxy_1290ca0.h has a view of the operation whose member only declares its destructor
// Owner1284e80, Function1284e80: GUESS(low) STANDIN; declared in the included header FreeFunction_1284e80.h
// bnet::impl::AsyncOperation, bnet::UniquePtr: EXE_RTTI; declared in the included headers, that the members are of these types is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "../leaves/DeletingLeaf13826f0.h"
#include "Buffer1461830.h"
#include "FreeFunction_1284e80.h"
#include "Object130a390.h"
#include "Operation1390830_1481630.h"
#include "UniquePtr.h"

// The object a job starts and then owns. guess: that it stands for the work in progress.
class Session1481a20;

// The link of an operation to its peer.
struct PeerLink1481a20 : public Owner1284e80
{
    // Lets go of the peer.
    ~PeerLink1481a20()
    {
        Function1284e80(this);
    }

    void* unk10;  // 10
};
static_assert(sizeof(PeerLink1481a20) == 0x18, "PeerLink1481a20 size");

// An operation linked to a peer. Table: 0x1ad9230, whose other slots are not declared.
class Operation1481a20 : public bnet::impl::AsyncOperation
{
public:
    void AsyncSlot00() override;
    float AsyncSlot01() override;

    PeerLink1481a20 link;  // 10
};
static_assert(offsetof(Operation1481a20, link) == 0x10, "Operation1481a20::link offset");
static_assert(sizeof(Operation1481a20) == 0x28, "Operation1481a20 size");

// Bytes in a growing buffer, with room for 0x1000 of them in place.
struct ByteQueue1481a20
{
    Buffer1461830 buffer;              // 0000
    std::uint8_t inlineBytes[0x1000];  // 0020
};
static_assert(offsetof(ByteQueue1481a20, inlineBytes) == 0x20, "ByteQueue1481a20::inlineBytes offset");
static_assert(sizeof(ByteQueue1481a20) == 0x1020, "ByteQueue1481a20 size");

// A job that is also an operation. Tables: 0x1b20bd8 and 0x1b20c10. The base is a merged view of the
// class of table 0x1afd3e0 that has the destructor written out and declares no other slot, so the other slots of the first
// table are not declared here either.
class Object1481a20 : public DeletingLeaf13826f0, public Node130a390
{
public:
    ~Object1481a20() override;     // compared: 0x1481a20; the deleting destructor is at 0x1482780
    void AsyncSlot00() override;   // 0x1482cd0, for the base at 0x18
    float AsyncSlot01() override;  // 0x1484c90, for the base at 0x18

    void* unk40;                              // 40
    void* unk48;                              // 48
    void* unk50;                              // 50
    void* unk58;                              // 58
    void* unk60;                              // 60
    bnet::UniquePtr<Session1481a20> session;  // 68
    Operation1481a20 operation;               // 78
};
static_assert(offsetof(Object1481a20, unk40) == 0x40, "Object1481a20::unk40 offset");
static_assert(offsetof(Object1481a20, session) == 0x68, "Object1481a20::session offset");
static_assert(offsetof(Object1481a20, operation) == 0x78, "Object1481a20::operation offset");
static_assert(sizeof(Object1481a20) == 0xA0, "the size the deleting destructor at 0x1482780 frees");

// A job that owns an object and keeps two byte queues. Tables: 0x1b20a88 and 0x1b20ac8.
class Object1481ab0 : public Operation1390830<Target1481630>, public Node130a390
{
public:
    ~Object1481ab0() override;     // compared: 0x1481ab0; the deleting destructor is at 0x1482830
    void AsyncSlot00() override;   // 0x1482d00, for the base at 0x40
    float AsyncSlot01() override;  // 0x1484cf0, for the base at 0x40

    void* unk68[5];             // 0068
    std::uint64_t unk90[6];     // 0090
    std::uint64_t unkC0[9];     // 00C0
    ByteQueue1481a20 input;     // 0108
    void* unk1128;              // 1128
    ByteQueue1481a20 output;    // 1130
    void* unk2150;              // 2150
    std::uint64_t unk2158[8];   // 2158
};
static_assert(offsetof(Object1481ab0, input) == 0x108, "Object1481ab0::input offset");
static_assert(offsetof(Object1481ab0, unk1128) == 0x1128, "Object1481ab0::unk1128 offset");
static_assert(offsetof(Object1481ab0, output) == 0x1130, "Object1481ab0::output offset");
static_assert(offsetof(Object1481ab0, unk2150) == 0x2150, "Object1481ab0::unk2150 offset");
static_assert(sizeof(Object1481ab0) == 0x2198, "the size the deleting destructor at 0x1482830 frees");

// The job of Object1481a20 with a byte queue. Tables: 0x1b20b78 and 0x1b20bb0.
class Object1481fb0 : public DeletingLeaf13826f0, public Node130a390
{
public:
    ~Object1481fb0() override;     // compared: 0x1481fb0, and with its deallocation 0x1482bf0
    void AsyncSlot00() override;   // 0x1482da0, for the base at 0x18
    float AsyncSlot01() override;  // 0x1484dd0, for the base at 0x18

    void* unk40;                              // 0040
    void* unk48;                              // 0048
    void* unk50;                              // 0050
    void* unk58;                              // 0058
    std::uint64_t unk60[2];                   // 0060
    ByteQueue1481a20 input;                   // 0070
    void* unk1090;                            // 1090
    bnet::UniquePtr<Session1481a20> session;  // 1098
    Operation1481a20 operation;               // 10A8
    std::uint64_t unk10D0;                    // 10D0, starts as the second value of unk60
};
static_assert(offsetof(Object1481fb0, unk40) == 0x40, "Object1481fb0::unk40 offset");
static_assert(offsetof(Object1481fb0, input) == 0x70, "Object1481fb0::input offset");
static_assert(offsetof(Object1481fb0, session) == 0x1098, "Object1481fb0::session offset");
static_assert(offsetof(Object1481fb0, operation) == 0x10A8, "Object1481fb0::operation offset");
static_assert(offsetof(Object1481fb0, unk10D0) == 0x10D0, "Object1481fb0::unk10D0 offset");
static_assert(sizeof(Object1481fb0) == 0x10D8, "the size the deleting destructor at 0x1482bf0 frees");
