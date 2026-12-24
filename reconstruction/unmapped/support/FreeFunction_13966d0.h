// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Status13966d0, unknown13966d0, ready13966d0, enabled13966d0, Holder13966d0, prefix13966d0, status13966d0, Function13966d0: GUESS(low)
#pragma once

#include <atomic>
#include <memory>

struct Status13966d0 {
    unsigned char unknown13966d0[0x48];
    std::atomic<bool> ready13966d0;
    std::atomic<bool> enabled13966d0;
};

struct Holder13966d0 {
    unsigned char prefix13966d0[0x20];
    std::shared_ptr<Status13966d0> status13966d0;
};

bool Function13966d0(const Holder13966d0* holder);
