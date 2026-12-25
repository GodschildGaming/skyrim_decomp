// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfbe150: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entryfbe150
{
	std::uint8_t unk00[0xB8];
};
static_assert(sizeof(Entryfbe150) == 0xB8, "Entryfbe150 size");

struct Tablefbe150
{
	std::uint8_t  unk00[0xA8];
	Entryfbe150** groupsA8;
};
static_assert(offsetof(Tablefbe150, groupsA8) == 0xA8, "Tablefbe150::groupsA8 offset");

Entryfbe150* Functionfbe150(const Tablefbe150* a_table, std::uint16_t a_group, std::uint16_t a_index);
