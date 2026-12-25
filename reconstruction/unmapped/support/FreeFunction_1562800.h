// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1562800, Reader1562800, Records1562800, stream, entries, readCount1562800, readFirst1562800, readSecond1562800: GUESS(low)
#pragma once

struct Reader1562800
{
    void* context;
    void* stream;
};

struct Records1562800
{
    void* owner;
    void* entries;
};

extern "C" void readCount1562800(void** stream, unsigned* count, unsigned size);
extern "C" void readFirst1562800(Records1562800*, Reader1562800*, void*);
extern "C" void readSecond1562800(Records1562800*, Reader1562800*, void**, void*);

void Function1562800(Records1562800* records, Reader1562800* reader, void* first, void* second);
