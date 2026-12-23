// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione0ec50, Stream_e0ec50, Reader_e0ec50, prefix, flag, gap, position, end, reserved, data, local, unknown, active, refill_e0ec50: GUESS(low)
#pragma once

struct Stream_e0ec50
{
    unsigned char prefix[41];
    bool flag;
    unsigned char gap[34];
    unsigned position;
    unsigned end;
    unsigned char reserved[12];
    const unsigned char* data;
};

struct Reader_e0ec50
{
    unsigned char prefix[72];
    Stream_e0ec50 local;
    unsigned char unknown[824];
    Stream_e0ec50* active;
};

extern "C" void refill_e0ec50(Stream_e0ec50*, unsigned);

extern "C" unsigned Functione0ec50(Reader_e0ec50* reader);
