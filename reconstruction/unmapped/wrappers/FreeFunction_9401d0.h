// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Item9401d0, Source9401d0, GetItem9401d0, State9401d0, GetValue9401d0, Function9401d0, item, unk00, source, unk10, value: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Item9401d0;

struct Source9401d0
{
    // Returns the stored item.
    Item9401d0* GetItem9401d0() const { return item; }

    Item9401d0* item;  // 00
};

struct State9401d0
{
    void* unk00;               // 00
    Source9401d0* source;      // 08
    std::uint8_t unk10[0x20];  // 10
    float value;               // 30
};

float GetValue9401d0(Item9401d0* a_item);
void Function9401d0(void* a_owner, State9401d0* a_state);
