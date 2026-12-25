// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Form71fa50, Handle71fa50, Owner71fa50: GUESS(low) STANDIN
// unk00, unk28, a_form, g_null219e55c, Function17e640, Function71fa50, a_index, a_target, Function71ea00, unk000, unk140, unk158, Get, handle: GUESS(low)
#pragma once

#include <cstdint>

struct Form71fa50
{
    std::uint8_t unk00[0x28];  // 00
    std::uint32_t unk28;       // 28
};

class Handle71fa50
{
public:
    static std::uint32_t Get(Form71fa50* a_form)
    {
        // a form that nothing holds has no handle
        if (a_form && (a_form->unk28 & 0x3FF) == 0) {
            return g_null219e55c;
        }
        Handle71fa50 handle;
        handle.Function17e640(a_form);
        return handle.unk00;
    }
    void Function17e640(Form71fa50* a_form);

    std::uint32_t unk00;  // 00

    static std::uint32_t g_null219e55c;
};

class Owner71fa50
{
public:
    void Function71fa50(int a_index, Form71fa50* a_target);
    void Function71ea00();

    std::uint8_t unk000[0x140];  // 000
    std::uint32_t unk140[6];     // 140
    bool unk158[6];              // 158
};
