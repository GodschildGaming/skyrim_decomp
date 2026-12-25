// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione92800: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PageEntryE92800
{
	std::uint8_t unk00[0x08];
	void*        ptr08;
};
static_assert(sizeof(PageEntryE92800) == 0x10, "PageEntryE92800 size");
static_assert(offsetof(PageEntryE92800, ptr08) == 0x08, "PageEntryE92800::ptr08 offset");

struct NodeE92800
{
	void*         ptr00;
	std::uint32_t slot08;
	std::uint32_t slot0C;
	std::uint32_t slot10;
};
static_assert(offsetof(NodeE92800, ptr00) == 0x00, "NodeE92800::ptr00 offset");
static_assert(offsetof(NodeE92800, slot08) == 0x08, "NodeE92800::slot08 offset");
static_assert(offsetof(NodeE92800, slot0C) == 0x0C, "NodeE92800::slot0C offset");
static_assert(offsetof(NodeE92800, slot10) == 0x10, "NodeE92800::slot10 offset");

struct Obje92800
{
	std::uint8_t      unk00[0x298];
	std::uint64_t     count298;
	std::uint8_t      unk2A0[0x10];
	PageEntryE92800** pages2B0;
};
static_assert(offsetof(Obje92800, count298) == 0x298, "Obje92800::count298 offset");
static_assert(offsetof(Obje92800, pages2B0) == 0x2B0, "Obje92800::pages2B0 offset");

void Functione92800(Obje92800* a_obj, NodeE92800* a_node);
