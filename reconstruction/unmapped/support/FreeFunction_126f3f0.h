// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function126f3f0, Element126f3f0, unknown, Buffer126f3f0, first, last, reserved, count, local, Reset126f3f0, buffer, CopyRange126f3f0, RangeTag126f3f0, option, CopyElement126f3f0, destination, source: GUESS(low)
#pragma once

struct RangeTag126f3f0 {};

struct Element126f3f0
{
    char unknown[0x380];
};

struct Buffer126f3f0
{
    Element126f3f0* first;
    Element126f3f0* last;
    void* reserved;
    unsigned long long count;
// NOTE: The allocation determines the trailing element capacity.
    Element126f3f0 local[];
};

extern "C" void Reset126f3f0(Buffer126f3f0* buffer);
extern "C" void CopyRange126f3f0(Buffer126f3f0* buffer, Element126f3f0* first, Element126f3f0* last, RangeTag126f3f0 option);
extern "C" void CopyElement126f3f0(Element126f3f0* destination, const Element126f3f0* source);

Buffer126f3f0* Function126f3f0(Buffer126f3f0* destination, const Buffer126f3f0* source);
