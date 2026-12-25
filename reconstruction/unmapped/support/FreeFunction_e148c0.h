// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Node_e148c0, List_e148c0, Functione148c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_e148c0
{
    std::uint8_t unk00[0x08];
    Node_e148c0* next08;
    Node_e148c0* prev10;
};

static_assert(offsetof(Node_e148c0, next08) == 0x08, "layout");
static_assert(offsetof(Node_e148c0, prev10) == 0x10, "layout");

struct List_e148c0
{
    std::uint8_t unk00[0x30];
    Node_e148c0* head30;
    Node_e148c0* tail38;
};

static_assert(offsetof(List_e148c0, head30) == 0x30, "layout");
static_assert(offsetof(List_e148c0, tail38) == 0x38, "layout");

void Functione148c0(List_e148c0* a_list, Node_e148c0* a_node);
