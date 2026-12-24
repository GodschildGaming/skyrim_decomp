// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Data16bbb0, Extra16bbb0, List16bbb0, Find16bbb0, Function16bbb0, unk00, unk30, data: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Data16bbb0
{
    std::uint8_t unk00[0x30];  // 00
    void* unk30;               // 30
};

struct Extra16bbb0
{
    std::uint8_t unk00[0x10];  // 00
    Data16bbb0* data;          // 10
};

struct List16bbb0;

Extra16bbb0* Find16bbb0(List16bbb0* a_list, std::uint32_t a_type);
void* Function16bbb0(List16bbb0* a_list);
