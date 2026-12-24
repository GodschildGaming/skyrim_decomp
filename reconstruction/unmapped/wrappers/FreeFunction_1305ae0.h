// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Client1305ae0, Service1305ae0, GetClient1305ae0, GetService1305ae0, Function1305ae0, unk00, unkDA20, client: GUESS(low) STANDIN
#pragma once

#include <atomic>
#include <cstdint>

struct Client1305ae0
{
    std::uint8_t unk00[0xDA20];  // 0000
    std::atomic<bool> unkDA20;   // DA20
};

struct Service1305ae0
{
    // Returns the slot of the client.
    Client1305ae0*& GetClient1305ae0() { return client; }

    std::uint8_t unk00[0x1A70];  // 0000
    Client1305ae0* client;       // 1A70
};

Service1305ae0* GetService1305ae0();
bool Function1305ae0();
