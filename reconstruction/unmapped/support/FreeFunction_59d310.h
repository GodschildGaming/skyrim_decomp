// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function59d310, Dispatcher_59d310, LookupShared_59d310, gDispatcher_59d310: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Dispatcher_59d310
{
    void* Dispatch(std::uint32_t eventId, void* arg, std::shared_ptr<void> shared);
};

extern Dispatcher_59d310* gDispatcher_59d310;

std::shared_ptr<void> LookupShared_59d310(void* key);

void* Function59d310(void* key);  // compared: 0x59d310
