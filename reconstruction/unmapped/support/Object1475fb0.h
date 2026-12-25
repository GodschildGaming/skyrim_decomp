// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged 0x130a390 (unmapped/support/Object130a390) and, for what the destructor does first, from Object13a4d60 of the open pull request #4026 at 4b3b83bc1a (same contributor, CC0-1.0); tables, slots, members and size are from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Object1475fb0, Request1475fb0, request, unk50, unk58, unk5C, unk60, Slot07, Slot08, Slot09, Slot0A: GUESS(low) STANDIN
// PrimaryBase130a390, Node130a390, Detach: GUESS(low) STANDIN; declared in the included header Object130a390.h
// bnet::UniquePtr: EXE_RTTI; declared in the included header, that the member is of this type is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "Object130a390.h"

// The included header only declares this destructor. It has nothing to do; the deleting one is merged as DeletingLeaf13826f0.
inline PrimaryBase130a390::~PrimaryBase130a390()
{
}

// guess: what the job works on.
class Request1475fb0;

// A job that is also an operation, without children. Tables: 0x1b18d90 and 0x1b18de8. Other classes derive from it.
class Object1475fb0 : public PrimaryBase130a390, public Node130a390
{
public:
    ~Object1475fb0() override;     // 00, 0x1446a00; compared: 0x1475fb0
    void Slot02() override;        // 02, 0x1476210
    void Slot03() override;        // 03, 0x1476090
    void Slot04() override;        // 04, 0x1476050: calls slot 0x09 when the request says so
    bool Slot06() override;        // 06, 0x1476080: calls slot 0x0A
    virtual void Slot07() = 0;     // 07
    virtual void Slot08() = 0;     // 08
    virtual void Slot09() = 0;     // 09
    virtual bool Slot0A() = 0;     // 0A
    void AsyncSlot00() override;   // 0x1476030, for the base at 0x18
    float AsyncSlot01() override;  // 0x1476670, for the base at 0x18

    bnet::UniquePtr<Request1475fb0> request;  // 40
    void* unk50;                              // 50
    std::int32_t unk58;                       // 58
    bool unk5C;                               // 5C
    float unk60;                              // 60, the progress until the job is done
};
static_assert(offsetof(Object1475fb0, request) == 0x40, "Object1475fb0::request offset");
static_assert(offsetof(Object1475fb0, unk50) == 0x50, "Object1475fb0::unk50 offset");
static_assert(offsetof(Object1475fb0, unk58) == 0x58, "Object1475fb0::unk58 offset");
static_assert(offsetof(Object1475fb0, unk5C) == 0x5C, "Object1475fb0::unk5C offset");
static_assert(offsetof(Object1475fb0, unk60) == 0x60, "Object1475fb0::unk60 offset");
static_assert(sizeof(Object1475fb0) == 0x68, "Object1475fb0 size");
