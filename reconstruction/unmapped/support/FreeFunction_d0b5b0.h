// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NodeD0b5b0, GcD0b5b0, ValueD0b5b0, ReleaseTag8_d0b5b0, OnZeroRef_d0b5b0, OnLiveRef_d0b5b0, Functiond0b5b0, unk00, prev08, refFlags10, unk14, next18, head58, tag00, unk01, payload08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NodeD0b5b0
{
    std::uint8_t  unk00[0x8];
    NodeD0b5b0*   prev08;
    std::uint32_t refFlags10;
    std::uint32_t unk14;
    NodeD0b5b0*   next18;
};
static_assert(offsetof(NodeD0b5b0, prev08) == 0x8, "NodeD0b5b0::prev08");
static_assert(offsetof(NodeD0b5b0, refFlags10) == 0x10, "NodeD0b5b0::refFlags10");
static_assert(offsetof(NodeD0b5b0, next18) == 0x18, "NodeD0b5b0::next18");

struct GcD0b5b0
{
    std::uint8_t unk00[0x58];
    NodeD0b5b0*  head58;
};
static_assert(offsetof(GcD0b5b0, head58) == 0x58, "GcD0b5b0::head58");

struct ValueD0b5b0
{
    std::uint8_t tag00;
    std::uint8_t unk01[0x7];
    NodeD0b5b0*  payload08;
};
static_assert(offsetof(ValueD0b5b0, payload08) == 0x8, "ValueD0b5b0::payload08");

void ReleaseTag8_d0b5b0(NodeD0b5b0** a_slot, GcD0b5b0* a_gc);  // callee: 0xd159d0
void OnZeroRef_d0b5b0(GcD0b5b0* a_gc, NodeD0b5b0* a_node);     // callee: 0xcf6f90
bool OnLiveRef_d0b5b0(NodeD0b5b0* a_node);                     // callee: 0xcf6c80

void Functiond0b5b0(ValueD0b5b0* a_val, GcD0b5b0* a_gc);  // compared: 0xd0b5b0
