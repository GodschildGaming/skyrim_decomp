// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Texta76e60, Itema76e60, Lista76e60: GUESS(low) STANDIN
// unk00, a_name, unk10, unk08, Functiona76e60, a_list, Get, Has, Find, text, i: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

struct Texta76e60
{
    const char* Get() const
    {
        const char* const text = unk00;
        return text ? text : "";
    }

    const char* unk00;  // 00
};

struct Itema76e60
{
    bool Has(const char* a_name) const { return std::strcmp(unk00.Get(), a_name) == 0; }

    Texta76e60 unk00;  // 00
};

struct Lista76e60
{
    Itema76e60* Find(const char* a_name) const
    {
        for (std::uint32_t i = 0; i < unk10; ++i) {
            if (unk00[i]->Has(a_name)) {
                return unk00[i];
            }
        }
        return nullptr;
    }

    Itema76e60* const* unk00;  // 00
    std::uint64_t unk08;       // 08
    std::uint32_t unk10;       // 10
};

Itema76e60* Functiona76e60(const char* a_name, const Lista76e60& a_list);
