// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond5afa0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>

struct Serviced5afa0
{
	virtual ~Serviced5afa0();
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

struct Objd5afa0
{
	void* target00;
};
static_assert(offsetof(Objd5afa0, target00) == 0x00, "Objd5afa0::target00 offset");

extern Serviced5afa0* gServiced5afa0;

void Functiond5afa0(const Objd5afa0* a_obj);
