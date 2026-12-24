// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Data16bb70, Extra16bb70, List16bb70, Find16bb70, Function16bb70, unk00, unk28, data: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Data16bb70
{
    std::uint8_t unk00[0x28];  // 00
    void* unk28;               // 28
};

struct Extra16bb70
{
    std::uint8_t unk00[0x10];  // 00
    Data16bb70* data;          // 10
};

struct List16bb70;

Extra16bb70* Find16bb70(List16bb70* a_list, std::uint32_t a_type);
void* Function16bb70(List16bb70* a_list);
