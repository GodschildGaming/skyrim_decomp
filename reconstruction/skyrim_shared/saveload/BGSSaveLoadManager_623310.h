// Source exposure: mixed (community declarations; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except HasValidHandle, which follows the solved unit Actor_6bdda0.cpp, and the two NiPointer operators, which follow CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveLoadManager, PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandleEntry_6bdda0, RefObj_6bdda0: GUESS(low) STANDIN; named as in the solved unit skyrim_shared/actors/Actor_6bdda0.h
// PlayerCharacter::handle1F0, HandleEntry_6bdda0::handleBits, HandleEntry_6bdda0::unk04, HandleEntry_6bdda0::ptr, RefObj_6bdda0::unk00, RefObj_6bdda0::handleInfo, g_handleTable: GUESS(low); named as in the solved unit skyrim_shared/actors/Actor_6bdda0.h
// NiPointer, T, NiPointer::operator->, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view
// g_player3230778: GUESS(low); named as in the solved unit BGSSaveLoadManager_624c40.h; the NiPointer type is the one CommonLibSSE-NG gives the player singleton
// Owner1169700: GUESS(low) STANDIN; named as in unmapped/support/Owner1169700_1169700.h
// Owner1169700::Function11696e0: GUESS(low); named as in unmapped/leaves/Unk11696e0_11696e0.h
// BGSSaveLoadManager::Function623310, PlayerCharacter::unk000, Owner1169700::unk000, Owner1169700::unk170, g_owner219e5c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefObj_6bdda0
{
    std::uint64_t unk00;       // 00
    std::uint32_t handleInfo;  // 08
};
static_assert(offsetof(RefObj_6bdda0, handleInfo) == 0x08, "handleInfo offset");

struct HandleEntry_6bdda0
{
    std::uint32_t  handleBits;  // 00
    std::uint32_t  unk04;       // 04
    RefObj_6bdda0* ptr;         // 08
};
static_assert(sizeof(HandleEntry_6bdda0) == 0x10, "HandleEntry_6bdda0 size");
extern HandleEntry_6bdda0 g_handleTable[];  // data at 0x21a4280

// A partial view of the counted pointer; copying and releasing are left out.
template <class T>
class NiPointer
{
public:
    // Gives access to the object.
    T* operator->() const { return _ptr; }

    T* _ptr;  // 0
};

// Partial view of the player.
class PlayerCharacter
{
public:
    std::uint8_t  unk000[0x1F0];  // 000
    std::uint32_t handle1F0;      // 1F0
};
static_assert(offsetof(PlayerCharacter, handle1F0) == 0x1F0, "PlayerCharacter::handle1F0 offset");
extern NiPointer<PlayerCharacter> g_player3230778;  // data at 0x3230778

// Partial view of the object behind the global; guess: it counts reasons not to save.
class Owner1169700
{
public:
    bool Function11696e0();  // callee at 0x11696e0, declared only

    std::uint8_t  unk000[0x170];  // 000
    std::uint32_t unk170;         // 170
};
static_assert(offsetof(Owner1169700, unk170) == 0x170, "Owner1169700::unk170 offset");
extern Owner1169700* g_owner219e5c0;  // data at 0x219e5c0

// Partial view.
class BGSSaveLoadManager
{
public:
    static bool Function623310();  // compared: 0x623310
};
