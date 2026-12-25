// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Paird42680, x, y, Eventd42680, kind, value, code, reserved, flags, channel, Queued42680, events, first, count, unknown, mask, baselined42680, Functiond42680, queue: GUESS(low)
#pragma once

struct Paird42680 { float x, y; };
struct Eventd42680 {
    unsigned kind;
    Paird42680 value;
    unsigned short code;
    unsigned char reserved, flags, channel;
};
struct Queued42680 {
    Eventd42680 events[100];
    unsigned long long first, count;
    unsigned char unknown[32];
    unsigned mask;
};
extern "C" const float baselined42680;

void Functiond42680(Queued42680* queue, unsigned channel, const Paird42680& value, unsigned short code, unsigned char flags);
