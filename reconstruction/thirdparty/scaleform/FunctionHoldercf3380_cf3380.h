// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, through GASRefCountCollector.h).
// Code origin: written from the pinned image listing; the clean-up of the member is that of FunctionReferenced15850_d15850.h, which names its models.
// SPDX-License-Identifier: CC0-1.0
// FunctionHoldercf3380, FunctionHoldercf3380::~FunctionHoldercf3380, FunctionHoldercf3380::unk08, FunctionHoldercf3380::unk10, FunctionHoldercf3380::function, FunctionHoldercf3380::unk30, FunctionHoldercf3380::unk38: GUESS(low) STANDIN; the class is not identified, its virtual table is at 0x1a23588 and its deleting destructor is the merged 0xcf3560
// FunctionHolderBasecf3380, FunctionHolderBasecf3380::~FunctionHolderBasecf3380: GUESS(low) STANDIN; the base with the virtual table at 0x1a23578, whose deleting destructor is the merged 0xcf3470
// FunctionReferenced15850: from thirdparty/scaleform/FunctionReferenced15850_d15850.h, labelled there
#pragma once

#include "FunctionReferenced15850_d15850.h"

#include <cstddef>
#include <cstdint>

// The base has nothing but its virtual table.
class FunctionHolderBasecf3380
{
public:
    // Virtual so that a holder can be destroyed through its base; there is nothing to clean up.
    virtual ~FunctionHolderBasecf3380() {}
};
static_assert(sizeof(FunctionHolderBasecf3380) == 0x08, "the size that the merged deleting destructor at 0xcf3470 gives");

// An object that holds what is probably a script function with its frame.
class FunctionHoldercf3380 : public FunctionHolderBasecf3380
{
public:
    // Gives back the function and its frame.
    ~FunctionHoldercf3380() override;  // compared: 0xcf3380

    std::uint64_t           unk08;     // 08
    std::uint64_t           unk10;     // 10
    FunctionReferenced15850 function;  // 18
    std::uint64_t           unk30;     // 30
    std::uint64_t           unk38;     // 38
};
static_assert(offsetof(FunctionHoldercf3380, function) == 0x18, "function offset");
static_assert(sizeof(FunctionHoldercf3380) == 0x40, "the size that the merged deleting destructor at 0xcf3560 gives");
