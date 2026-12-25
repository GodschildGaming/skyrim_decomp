// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondd5ea0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Targetdd5ea0
{
	virtual ~Targetdd5ea0();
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
	virtual void Slot100();
	virtual void Slot108();
	virtual void Slot110();
	virtual void Slot118();
	virtual void Slot120();
	virtual void Slot128();
	virtual void Slot130();
	virtual void Slot138();
	virtual void Slot140();
	virtual void Slot148();
	virtual void Slot150();
	virtual void Slot158();
	virtual void Slot160();
	virtual void Slot168();
	virtual void Slot170();
	virtual void Slot178();
	virtual void Slot180();
	virtual void Slot188();
	virtual void Slot190();
	virtual void Slot198();
	virtual void Slot1A0();
	virtual void Slot1A8();
	virtual void Slot1B0();
	virtual void Slot1B8();
	virtual void Slot1C0();
	virtual void Slot1C8();
	virtual void Slot1D0();
	virtual void Slot1D8();
	virtual void Slot1E0();
	virtual void Slot1E8();
	virtual void Slot1F0();
	virtual void Slot1F8();
	virtual void Slot200();
	virtual void Slot208();
	virtual void Slot210();
	virtual void Slot218();
	virtual void Slot220();
	virtual void Slot228();
	virtual void Slot230();
	virtual void Slot238();
	virtual void Slot240();
	virtual void Slot248();
	virtual void Slot250();
	virtual void Slot258();
	virtual void Slot260();
	virtual void Slot268();
	virtual void Slot270();
	virtual void Slot278();
	virtual void Slot280();
	virtual void Slot288();
	virtual void Slot290();
	virtual void Slot298();
	virtual void Slot2A0();
	virtual void Slot2A8();
	virtual void Slot2B0();
	virtual void Slot2B8();
	virtual void Slot2C0();
	virtual void Slot2C8();
	virtual void Slot2D0();
	virtual void Slot2D8();
	virtual void Slot2E0();
	virtual void Slot2E8();
	virtual void Slot2F0();
	virtual void Slot2F8();
	virtual void Slot300();
	virtual void Slot308();
	virtual void Slot310();
	virtual void Slot318();
	virtual void Slot320();
	virtual void Slot328();
	virtual void Slot330();
	virtual void Slot338();
	virtual void Slot340();
	virtual void Slot348();
	virtual void Slot350();
};

struct Subdd5ea0
{
	std::uint8_t  unk00[0x08];
	Targetdd5ea0* target08;
};
static_assert(offsetof(Subdd5ea0, target08) == 0x08, "Subdd5ea0::target08 offset");

struct Objdd5ea0
{
	std::uint8_t unk00[0x18];
	Subdd5ea0*   sub18;
};
static_assert(offsetof(Objdd5ea0, sub18) == 0x18, "Objdd5ea0::sub18 offset");

void Functiondd5ea0(const Objdd5ea0* a_obj);
