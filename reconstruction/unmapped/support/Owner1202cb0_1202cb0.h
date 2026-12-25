// Source exposure: mixed (the pinned image listing and its run-time type information; the lists of the included List6b7650.h, bscore/BSTArray_3aa130.h and bscore/BSTArray_4e9760.h, which draw on sibling game code, run-time type information and community headers; the pointer of the included Reference6b7650.h and the heap of the included bscore/MemoryManager.h, from community headers; the map of the included Function_293160.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// Owner1202cb0, Object1202cb0, Function1202cb0, Slot01, NewBytes1202cb0, kUnset1202cb0: GUESS(low) STANDIN; only what the function uses is declared
// unk00, unk10, unk38, starts, bytes, objects, total, a_objects, a_size, replaced, i: GUESS(low)
// List6b7650, Add: from unmapped/support/List6b7650.h, labelled there
// Reference6b7650: GUESS(low); from unmapped/support/Reference6b7650.h, labelled there
// BSIntrusiveRefCounted, ptr: from bscore/BSTSmartPointer.h, labelled there
// BSTArrayHeapAllocator: EXE_RTTI; from bscore/BSTArray_3aa130.h, labelled there
// iSize: GUESS(low); from bscore/BSTArray_3aa130.h, labelled there
// BSScrapArrayAllocator: EXE_RTTI; from bscore/BSTArray_4e9760.h, labelled there
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
// Function_293160, Function293160: GUESS(low); from unmapped/support/Function_293160.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"
#include "../../bscore/BSTArray_4e9760.h"
#include "../../bscore/MemoryManager.h"
#include "Function_293160.h"
#include "List6b7650.h"
#include "Reference6b7650.h"

// The value every byte starts with.
constexpr std::uint8_t kUnset1202cb0 = 0x7F;

// An object that needs a number of bytes.
class Object1202cb0 : public BSIntrusiveRefCounted
{
public:
    virtual ~Object1202cb0();              // 00
    virtual std::uint32_t Slot01() const;  // 01; guess: a number that identifies the object

    std::uint8_t  unk10[0x28];  // 10
    std::uint32_t unk38;        // 38; how many bytes the object needs
};
static_assert(offsetof(Object1202cb0, unk38) == 0x38, "Object1202cb0::unk38 offset");

// Gives every object of a list its own range in one block of bytes.
class Owner1202cb0
{
public:
    // For each object of a_objects: maps its number to the start of its range and keeps a counted pointer to it. Then
    // replaces the block by one that holds all ranges and sets every byte to kUnset1202cb0. Always returns true.
    bool Function1202cb0(List6b7650<Reference6b7650<Object1202cb0>, BSScrapArrayAllocator>& a_objects);  // compared: 0x1202cb0

    std::uint64_t                                                     unk00;    // 00
    Function_293160                                                   starts;   // 08; a map from the number of an object to the start of its range
    std::uint8_t*                                                     bytes;    // 30
    List6b7650<Reference6b7650<Object1202cb0>, BSTArrayHeapAllocator> objects;  // 38
    std::uint32_t                                                     total;    // 50
};
static_assert(offsetof(Owner1202cb0, bytes) == 0x30, "Owner1202cb0::bytes offset");
static_assert(offsetof(Owner1202cb0, objects) == 0x38, "Owner1202cb0::objects offset");
static_assert(offsetof(Owner1202cb0, total) == 0x50, "Owner1202cb0::total offset");

// Takes a_size bytes from the game's heap.
inline std::uint8_t* NewBytes1202cb0(std::size_t a_size)
{
    return static_cast<std::uint8_t*>(MemoryManager::Instance().Allocate(a_size, 0, false));
}
