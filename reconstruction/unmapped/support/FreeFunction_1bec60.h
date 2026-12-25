// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1bec60: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ListNode1bec60
{
	void*           item00;
	ListNode1bec60* next08;
};
static_assert(offsetof(ListNode1bec60, item00) == 0x00, "ListNode1bec60::item00 offset");
static_assert(offsetof(ListNode1bec60, next08) == 0x08, "ListNode1bec60::next08 offset");

struct Obj1bec60
{
	std::uint8_t   unk00[0xD60];
	ListNode1bec60 headD60;
};
static_assert(offsetof(Obj1bec60, headD60) == 0xD60, "Obj1bec60::headD60 offset");

std::uint32_t Function1bec60(const Obj1bec60* a_obj);
