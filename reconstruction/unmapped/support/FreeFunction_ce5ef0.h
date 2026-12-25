// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Block_ce5ef0, Heap_ce5ef0, size00, commitEnd20, tail30, reserveEnd258, committed288, g_commitPages_ce5ef0, Unlink_ce5ef0, Functionce5ef0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Block_ce5ef0
{
    std::uintptr_t size00;
};

struct Heap_ce5ef0
{
    std::uint8_t unk00[0x20];
    std::uintptr_t commitEnd20;
    std::uint8_t unk28[0x08];
    Block_ce5ef0* tail30;
    std::uint8_t unk38[0x220];
    std::uintptr_t reserveEnd258;
    std::uint8_t unk260[0x28];
    std::size_t committed288;
};

static_assert(offsetof(Heap_ce5ef0, commitEnd20) == 0x20, "layout");
static_assert(offsetof(Heap_ce5ef0, tail30) == 0x30, "layout");
static_assert(offsetof(Heap_ce5ef0, reserveEnd258) == 0x258, "layout");
static_assert(offsetof(Heap_ce5ef0, committed288) == 0x288, "layout");

extern void* (*const g_commitPages_ce5ef0)(void* a_addr, std::size_t a_size, std::uint32_t a_type, std::uint32_t a_protect);

void Unlink_ce5ef0(Heap_ce5ef0* a_heap, Block_ce5ef0* a_block, std::uintptr_t a_size);

Block_ce5ef0* Functionce5ef0(Heap_ce5ef0* a_heap, std::size_t a_size);
