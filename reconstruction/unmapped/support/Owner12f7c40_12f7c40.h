// Source exposure: mixed (the pinned image listing; the included headers StdAllocator.h, FreeFunction_14261c0.h and UniquePtr.h, which draw on it and on type names in the pinned image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the map is the standard library's.
// bnet::UniquePtr: from unmapped/support/UniquePtr.h, labelled there
// bnet::impl::StdAllocator: from unmapped/support/StdAllocator.h, labelled there
// gGlobalAllocFn, gGlobalFreeFn: from unmapped/support/FreeFunction_14261c0.h, labelled there
// Owner12f7c40, Delete, Callable12f7c40, Function12f7c40, Part12f7c40, Map12f7c40, Object12f7c40, callable, storage, unk00, function00, function70, functionE0, function150, part1C0, map1A58, unk1A68, object1A70, a_object: GUESS(low) STANDIN; the classes have no run-time type information, only what the function uses is declared
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <map>
#include <memory>
#include <type_traits>
#include <utility>

#include "FreeFunction_14261c0.h"
#include "StdAllocator.h"
#include "UniquePtr.h"

// What the owning pointers below hold; not established.
class Callable12f7c40;
class Object12f7c40;

// guess: a function object of the library, which keeps a callable in place when it is small enough.
struct Function12f7c40
{
    bnet::UniquePtr<Callable12f7c40> callable;   // 00
    std::aligned_storage_t<0x60, 0x08> storage;  // 10
};
static_assert(sizeof(Function12f7c40) == 0x70, "Function12f7c40 size");

// A part whose destructor is a function of its own; its members are not known.
struct Part12f7c40
{
    ~Part12f7c40();  // callee at 0x12f9da0, declared only

    std::uint64_t unk00[787];  // 00
};
static_assert(sizeof(Part12f7c40) == 0x1898, "Part12f7c40 size");

// guess: the type of the key. In each node a shared pointer stands behind it.
using Map12f7c40 = std::map<std::uint64_t, std::shared_ptr<void>, std::less<std::uint64_t>,
    bnet::impl::StdAllocator<std::pair<const std::uint64_t, std::shared_ptr<void>>>>;
static_assert(sizeof(Map12f7c40) == 0x10, "Map12f7c40 size");

// guess: an object that a bnet::UniquePtr owns, with Delete as the function that releases it.
class Owner12f7c40
{
public:
    // Destroys the object, then gives its memory back if the program has set both hooks. Does nothing for null.
    static void Delete(Owner12f7c40* a_object);  // compared: 0x12f7c40

    Function12f7c40 function00;                 // 0000
    Function12f7c40 function70;                 // 0070
    Function12f7c40 functionE0;                 // 00E0
    Function12f7c40 function150;                // 0150
    Part12f7c40 part1C0;                        // 01C0
    Map12f7c40 map1A58;                         // 1A58
    std::uint64_t unk1A68;                      // 1A68, not touched by the function
    bnet::UniquePtr<Object12f7c40> object1A70;  // 1A70
};
static_assert(offsetof(Owner12f7c40, part1C0) == 0x1C0, "Owner12f7c40::part1C0 offset");
static_assert(offsetof(Owner12f7c40, map1A58) == 0x1A58, "Owner12f7c40::map1A58 offset");
static_assert(offsetof(Owner12f7c40, object1A70) == 0x1A70, "Owner12f7c40::object1A70 offset");
