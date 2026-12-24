// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function418620, Object418620, reservedSlot418620, destroy418620, references, reserved, link: GUESS(low)
#pragma once

#include <cstdint>

#include <intrin.h>

struct Object418620 {
    virtual void reservedSlot418620() = 0;
    virtual void destroy418620() = 0;

    long references;
    unsigned char reserved[36];
    Object418620* link;
};

void Function418620(Object418620*& slot);  // compared: 0x418620
