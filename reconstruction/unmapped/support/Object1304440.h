// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from Object1303e90 (unmapped/support) of the open pull request 4119 at a9ff0c2244 (same contributor, CC0-1.0), the complete destructor of the same class; the base class is the one of the merged Object1303f90.h. Checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Object1304440::~Object1304440 and the class, from Object1303e90 of pull request 4119 at a9ff0c2244 (same contributor, CC0-1.0); the guarded message has the form of SboPayloadBinders3::Bind (unmapped/wrappers/SboPayloadBinders3.cpp, CC0-1.0)
// Object1304440, unk08, unk10, unk20, gLogChannel_20d5040, gText1ae7b60, kLogLevel0: GUESS(low) STANDIN; the original owner is unknown
// Base1303f90, g_instanceCount_1303f90: GUESS(low); from Object1303f90.h
// Function128c360, Function128c380, Owner128c340, Function128c1a0, Obj12d7c70, Obj12d7cb0: GUESS(low); from the included header of that address
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bssystem/Owner128c340.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj12d7c70.h"
#include "Obj12d7cb0.h"
#include "Object1303f90.h"

// The log channel of this class. The merged FreeFunction_13e7cb0.cpp uses the same global.
extern "C" unsigned int gLogChannel_20d5040;

// The format of the message below; it takes one number.
extern const char gText1ae7b60[];

// The level of the message below. guess: that it is the lowest one.
constexpr std::int32_t kLogLevel0 = 0;

// A counted object that holds one shared reference. Its base keeps the number of living objects. Table: 0x1ae7ab0.
class Object1304440 : public Base1303f90
{
public:
    // Logs how many objects are left once this one is gone.
    ~Object1304440() override;  // compared with its deallocation: 0x1304440; the complete one is at 0x1303e90

    std::uint64_t         unk08;         // 008
    std::shared_ptr<void> unk10;         // 010
    std::uint8_t          unk20[0x130];  // 020
};
static_assert(offsetof(Object1304440, unk10) == 0x10, "Object1304440::unk10 offset");
static_assert(sizeof(Object1304440) == 0x150, "the size the deleting destructor frees");
