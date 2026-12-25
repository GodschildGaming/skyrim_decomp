// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_7_o2.cpp:121
// BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleManagerInterface::Destroy, BSPointerHandleManagerInterface::IsValid, HandleEntry: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerCharacter, PlayerCharacter::RemovePlayerMapMarker, TeleportPath, TeleportPath::Clear, hPlayerMapMarker, pPlayerMarkerPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_handleTable, g_nullRefHandle219e55c: GUESS(low); the names the merged units use
// uiHandle, uiBits, pObject, refCount, kIndexMask, kAgeMask, kInUseBit, kIndexShift, unk00, unk04, unk0C, unk000: GUESS(low) STANDIN
// Adapted bodies: operator= is treated as adapted; the sources below have a body of the same shape.
// CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:146 (MIT): operator=
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140120d30.cpp:26
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

// An object that a handle can stand for; the high bits of its count hold the index of its handle.
class BSHandleRefObject
{
public:
    std::uint8_t  unk00[8];  // 00
    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

// One slot of the global handle table.
struct HandleEntry
{
    std::uint32_t      uiBits;   // 00
    std::uint32_t      unk04;    // 04
    BSHandleRefObject* pObject;  // 08
};
static_assert(sizeof(HandleEntry) == 0x10, "HandleEntry size");

// Stands for an object by its index in the table and an age, which tells an old handle from a new one.
template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle& operator=(const BSPointerHandle& a_other)
    {
        uiHandle = a_other.uiHandle;
        return *this;
    }

    std::uint32_t uiHandle;  // 00
};

extern HandleEntry                          g_handleTable[];          // data at 0x21a4280
extern const BSPointerHandle<TESObjectREFR> g_nullRefHandle219e55c;  // data at 0x219e55c

template <class T>
class BSPointerHandleManagerInterface
{
public:
    static constexpr std::uint32_t kIndexMask = 0xFFFFF;
    static constexpr std::uint32_t kAgeMask = 0x3F00000;
    static constexpr std::uint32_t kInUseBit = 0x4000000;
    static constexpr std::uint32_t kIndexShift = 11;

    static void Destroy(BSPointerHandle<T>& a_handle);  // callee at 0x3df5c0

    // Tells whether the handle still stands for an object.
    static bool IsValid(const BSPointerHandle<T>& a_handle)
    {
        const std::uint32_t index = a_handle.uiHandle & kIndexMask;
        const HandleEntry&  entry = g_handleTable[index];
        if (!(entry.uiBits & kInUseBit) || ((a_handle.uiHandle ^ entry.uiBits) & kAgeMask) != 0)
        {
            return false;
        }
        return (entry.pObject->refCount >> kIndexShift) == index;
    }
};

// The way to the marker, through the doors that lead there.
class TeleportPath
{
public:
    void Clear();  // callee at 0x4e6c70
};

class PlayerCharacter
{
public:
    // Takes the marker that the player set off the map.
    void RemovePlayerMapMarker();

    std::uint8_t                   unk000[0x934];      // 000
    BSPointerHandle<TESObjectREFR> hPlayerMapMarker;   // 934
    TeleportPath*                  pPlayerMarkerPath;  // 938
};
static_assert(offsetof(PlayerCharacter, hPlayerMapMarker) == 0x934, "hPlayerMapMarker offset");
static_assert(offsetof(PlayerCharacter, pPlayerMarkerPath) == 0x938, "pPlayerMarkerPath offset");
