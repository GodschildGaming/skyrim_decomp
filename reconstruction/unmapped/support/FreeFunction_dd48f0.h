// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondd48f0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Subdd48f0
{
	std::uint8_t unk00[0x28];
	bool         flag28;
};
static_assert(offsetof(Subdd48f0, flag28) == 0x28, "Subdd48f0::flag28 offset");

struct Objdd48f0
{
	virtual ~Objdd48f0();
	virtual void Slot08();
	virtual void Slot10();
	virtual void Slot18();
	virtual void Slot20();
	virtual void Slot28();
	virtual void Slot30();
	virtual void Slot38();
	virtual void Slot40();
	virtual void Slot48();
	virtual void Slot50();
	virtual void Slot58();
	virtual void Slot60();
	virtual void Slot68();
	virtual void Slot70();
	virtual void Slot78();
	virtual void Slot80();
	virtual void Slot88();
	virtual void Slot90();
	virtual void Slot98();
	virtual void SlotA0();
	virtual void SlotA8();
	virtual void SlotB0();
	virtual void SlotB8();
	virtual void SlotC0();
	virtual void SlotC8();
	virtual void SlotD0();
	virtual void SlotD8();
	virtual void SlotE0();
	virtual void SlotE8();
	virtual void SlotF0();
	virtual void SlotF8();

	std::uint8_t unk08[0x10];
	Subdd48f0*   sub18;
};
static_assert(offsetof(Objdd48f0, sub18) == 0x18, "Objdd48f0::sub18 offset");

void Functiondd48f0(Objdd48f0* a_obj, bool a_expected);
