// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CallbackJob_1479c90, unk40, callback, unk58: GUESS(low) STANDIN
// DeletingLeaf13826f0, Node130a390, Detach: GUESS(low) STANDIN; declared in the included headers
// bnet::BaseCallback: EXE_RTTI; that the member is one is a guess
// bnet::UniquePtr: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../leaves/DeletingLeaf13826f0.h"
#include "Object130a390.h"
#include "UniquePtr.h"

// A job that is also an operation another object waits for, with a callback. The job's base is PrimaryBase130a390 of the
// included header; it is taken from the merged unit of its destructor here, where the destructor has a body.
class CallbackJob_1479c90 : public DeletingLeaf13826f0, public Node130a390
{
public:
    ~CallbackJob_1479c90() override;  // compared: 0x1479c90; the deleting destructor is at 0x147a150

    std::uint8_t                        unk40[0x8];   // 40
    bnet::UniquePtr<bnet::BaseCallback> callback;     // 48
    std::uint8_t                        unk58[0x28];  // 58
};
static_assert(offsetof(CallbackJob_1479c90, callback) == 0x48, "CallbackJob_1479c90::callback offset");
static_assert(sizeof(CallbackJob_1479c90) == 0x80, "CallbackJob_1479c90 size");
