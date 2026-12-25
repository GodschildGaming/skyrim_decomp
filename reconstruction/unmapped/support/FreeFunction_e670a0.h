// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione670a0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Servicee670a0
{
	virtual ~Servicee670a0();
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
	virtual void Slot60(void* a_target);
};

struct Obje670a0
{
	std::uint8_t unk00[0x99];
	std::uint8_t kind99;
	std::uint8_t unk9A[0x06];
	void*        targetA0;
};
static_assert(offsetof(Obje670a0, kind99) == 0x99, "Obje670a0::kind99 offset");
static_assert(offsetof(Obje670a0, targetA0) == 0xA0, "Obje670a0::targetA0 offset");

extern Servicee670a0* gServicee670a0;

void Functione670a0(const Obje670a0* a_obj);
