// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Client1305ab0, Service1305ab0, GetClient1305ab0, GetService1305ab0, Function1305ab0, unk00, unkDA21, client: GUESS(low) STANDIN
#pragma once

#include <atomic>
#include <cstdint>

struct Client1305ab0
{
    std::uint8_t unk00[0xDA21];  // 0000
    std::atomic<bool> unkDA21;   // DA21
};

struct Service1305ab0
{
    // Returns the slot of the client.
    Client1305ab0*& GetClient1305ab0() { return client; }

    std::uint8_t unk00[0x1A70];  // 0000
    Client1305ab0* client;       // 1A70
};

Service1305ab0* GetService1305ab0();
bool Function1305ab0();
