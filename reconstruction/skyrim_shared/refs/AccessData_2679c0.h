// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_a_o2.cpp:485
// parentCell, boolBits, boolFlags, cellFlags, kIsInteriorCell, kPublicArea, IsAlarmed, GetOwner: GUESS(low) STANDIN; the community headers use these names for the same members of the full class
// AccessData, Actor2679c0, PlayerCharacter2679c0, TESObjectCELL2679c0: GUESS(low) STANDIN; the lock and owner data of an object, and partial views
// gPlayerCharacter, g_lockLevelRequiresKey2077400: GUESS(low) STANDIN; the names accepted units give the globals at these addresses
// CanUse, IsOwnedBy, IsOwner, IsGuard, IsTrespassing, IsInterior, IsPublic, a_actor, a_unused, a_allowUnlocked, a_checkBase: GUESS(low) STANDIN
// level, flags, cell, owner, kNoAccessLevel, unk000, unk01, unk068, unk0F0, unk11: GUESS(low) STANDIN
// kLocked: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once
#include <cstddef>
#include <cstdint>

class Actor2679c0;

// A cell, reduced to its flags and owner.
class TESObjectCELL2679c0
{
public:
    enum CellFlag : std::uint16_t
    {
        kIsInteriorCell = 1 << 0,
        kPublicArea = 1 << 5
    };

    void* GetOwner();                   // callee at 0x2be530
    bool IsOwner(Actor2679c0* a_actor);  // callee at 0x2bb630, whether the actor owns the cell

    bool IsInterior() const { return (cellFlags & kIsInteriorCell) != 0; }
    bool IsPublic() const { return ((cellFlags >> 5) & 1) != 0; }

    std::uint8_t  unk000[0x40];  // 00
    std::uint16_t cellFlags;     // 40
};

// An actor, reduced to its cell and one flag word.
class Actor2679c0
{
public:
    bool IsAlarmed();  // callee at 0x681d60
    bool IsGuard() const { return ((boolBits >> 30) & 1) != 0; }

    std::uint8_t         unk000[0x60];  // 000
    TESObjectCELL2679c0* parentCell;    // 060
    std::uint8_t         unk068[0x80];  // 068
    std::uint32_t        boolBits;      // 0E8
};

class PlayerCharacter2679c0 : public Actor2679c0
{
public:
    bool IsTrespassing() const { return ((boolFlags >> 12) & 1) != 0; }

    std::uint8_t  unk0F0[0x114];  // 0F0
    std::uint32_t boolFlags;      // 204
};
static_assert(offsetof(PlayerCharacter2679c0, boolFlags) == 0x204, "player flags offset");

// The lock level, cell and owner of an object that somebody wants to use.
class AccessData
{
public:
    enum Flag : std::uint8_t
    {
        kLocked = 1 << 0
    };

    bool CanUse(Actor2679c0* a_actor, void* a_unused, bool a_allowUnlocked);
    bool IsOwnedBy(Actor2679c0* a_actor, bool a_checkBase);  // callee at 0x267bf0

    std::uint8_t         level;      // 00
    std::uint8_t         unk01[15];  // 01
    std::uint8_t         flags;      // 10
    std::uint8_t         unk11[23];  // 11
    TESObjectCELL2679c0* cell;       // 28
    void*                owner;      // 30
};
static_assert(offsetof(AccessData, owner) == 0x30, "owner offset");

extern PlayerCharacter2679c0* gPlayerCharacter;  // data at 0x3230778

// The lock level that only a key opens.
extern std::int32_t g_lockLevelRequiresKey2077400;  // data at 0x2077400
