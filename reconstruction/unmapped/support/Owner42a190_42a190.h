// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner42a190, Pointer42a190: GUESS(low) STANDIN
// value, first, last, end, unk18: GUESS(low)
#pragma once

// A pointer that starts empty.
struct Pointer42a190
{
    Pointer42a190() :
        value(nullptr)
    {
    }

    Pointer42a190& operator=(const Pointer42a190& a_other)
    {
        value = a_other.value;
        return *this;
    }

    void* value;  // 00
};

class Owner42a190
{
public:
    Owner42a190();  // compared: 0x42a190

    Pointer42a190 first;  // 00
    Pointer42a190 last;   // 08
    Pointer42a190 end;    // 10
    Pointer42a190 unk18;  // 18
};
static_assert(sizeof(Owner42a190) == 0x20, "Owner42a190 size");
