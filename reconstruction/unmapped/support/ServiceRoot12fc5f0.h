// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ServiceRoot12fc5f0, ServiceClient12fc5f0, CallbackQueues12fc5f0, IsReady_12fce70, GetContext_12fc5f0, kNotReady, client, queues, text, flagDA21, unk00, unk0000, unk0760, unkDA20: GUESS(low) STANDIN; partial views, only what the units that include this use is named
// InlineText: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

#include "ServiceRequest.h"

// The queues that hold callbacks until they are run. Their members are not known here.
struct CallbackQueues12fc5f0
{
    std::uint8_t unk00[0xB0];  // 00
};

// The client that sends the requests of the online service.
struct ServiceClient12fc5f0
{
    std::uint8_t           unk0000[0x6B0];   // 0000
    CallbackQueues12fc5f0  queues;           // 06B0
    std::uint8_t           unk0760[0xD270];  // 0760
    InlineText<char, 0x30> text;             // D9D0
    std::uint8_t           unkDA20;          // DA20
    std::atomic<bool>      flagDA21;         // DA21, set atomically
};
static_assert(offsetof(ServiceClient12fc5f0, queues) == 0x6B0, "ServiceClient12fc5f0::queues offset");
static_assert(offsetof(ServiceClient12fc5f0, text) == 0xD9D0, "ServiceClient12fc5f0::text offset");

// The object that holds the state of the online service.
struct ServiceRoot12fc5f0
{
    std::uint8_t          unk0000[0x1A70];  // 0000
    ServiceClient12fc5f0* client;           // 1A70
};
static_assert(offsetof(ServiceRoot12fc5f0, client) == 0x1A70, "ServiceRoot12fc5f0::client offset");

bool                IsReady_12fce70();     // callee at 0x12fce70
ServiceRoot12fc5f0* GetContext_12fc5f0();  // callee at 0x12fc5f0; the merged StaticDataReaders.h has it return a number

// The result of a call that was made before the service was ready.
constexpr std::uint64_t kNotReady = 0x1000000000006;
