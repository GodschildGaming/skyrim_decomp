// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Entry129370, Create129370, Function129370, unk00, unk18, unk19, unk20, unk28: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Entry129370
{
    std::uint8_t unk00[0x18];  // 00
    bool unk18;                // 18
    bool unk19;                // 19
    void* unk20;               // 20
    void* unk28;               // 28
};

Entry129370* Create129370(void* a_owner, void* a_context);
void Function129370(void* a_owner, void* a_context, void*** a_source);
