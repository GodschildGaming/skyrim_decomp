// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objectf50400, Pointerf50400: GUESS(low) STANDIN
// Unk_01, unk08, unk00, Functionf50460, a_first, a_second, a_object, Functionf50400, a_unused, object: GUESS(low)
#pragma once

#include <intrin.h>

class Objectf50400
{
public:
    virtual ~Objectf50400();  // 00
    virtual void Unk_01();    // 01

    long unk08;  // 08
};

// A pointer that shares its object.
class Pointerf50400
{
public:
    Pointerf50400() :
        unk00(nullptr)
    {
    }
    ~Pointerf50400()
    {
        // threads share the count, so it is lowered atomically
        if (unk00 && _InterlockedExchangeAdd(&unk00->unk08, -1) == 1) {
            unk00->Unk_01();
        }
    }

    Objectf50400* unk00;  // 00
};

void Functionf50460(void* a_first, void* a_second, Pointerf50400& a_object);

void Functionf50400(void* a_first, void* a_second, void* a_unused);
