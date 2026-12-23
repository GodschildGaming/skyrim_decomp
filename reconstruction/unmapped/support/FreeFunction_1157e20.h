// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1157e20, Page_1157e20, storage_1157e20, previous_1157e20, next_1157e20, used_1157e20, Item_1157e20, newer_1157e20, older_1157e20, payload_1157e20, page_1157e20, Pool_1157e20, first_1157e20, tail_1157e20, count_1157e20, Allocator_1157e20, Operations_1157e20, slots_1157e20, operations_1157e20, Free_1157e20, g_allocator_1157e20: GUESS(low)
#pragma once

#include <cstddef>

struct Page_1157e20
{
    unsigned char storage_1157e20[0x1008];
    Page_1157e20* previous_1157e20;
    Page_1157e20* next_1157e20;
    int used_1157e20;
};

struct Item_1157e20
{
    Item_1157e20* newer_1157e20;
    Item_1157e20* older_1157e20;
    unsigned char payload_1157e20[0x60];
    Page_1157e20* page_1157e20;
};

struct Pool_1157e20
{
    Page_1157e20* first_1157e20;
    Item_1157e20* tail_1157e20;
    unsigned count_1157e20;
};

struct Allocator_1157e20;
struct Operations_1157e20
{
    void* slots_1157e20[2];
    void (*Free_1157e20)(Allocator_1157e20*, Page_1157e20*, std::size_t);
};

struct Allocator_1157e20
{
    Operations_1157e20* operations_1157e20;
};

extern "C" Allocator_1157e20 g_allocator_1157e20;

void Function1157e20(Pool_1157e20* pool, Item_1157e20* item);
