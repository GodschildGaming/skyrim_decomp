// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Itema77060, Lista77060: GUESS(low) STANDIN
// a_name, unk20, unk00, unk10, unk08, Functiona77060, a_list, Has, Find, i: GUESS(low)
#pragma once

#include "unmapped/support/FreeFunction_a76e60.h"

#include <cstdint>
#include <cstring>

struct Itema77060
{
    bool Has(const char* a_name) const { return std::strcmp(unk20.Get(), a_name) == 0; }

    std::uint8_t unk00[0x20];  // 00
    Texta76e60 unk20;          // 20
};

struct Lista77060
{
    Itema77060* Find(const char* a_name) const
    {
        for (std::uint32_t i = 0; i < unk10; ++i) {
            if (unk00[i]->Has(a_name)) {
                return unk00[i];
            }
        }
        return nullptr;
    }

    Itema77060* const* unk00;  // 00
    std::uint64_t unk08;       // 08
    std::uint32_t unk10;       // 10
};

Itema77060* Functiona77060(const char* a_name, const Lista77060& a_list);
