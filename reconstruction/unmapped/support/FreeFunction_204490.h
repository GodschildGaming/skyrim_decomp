// Source exposure: mixed (the pinned image listing; community source through the included header unmapped/support/Unit205c50.h).
// Code origin: original reconstruction from the pinned image listing; the array member and its destructor are those of unmapped/support/Unit205c50.h.
// SPDX-License-Identifier: CC0-1.0
// Singleton204490, Object204490, Object204490::refs, Object204490::unk18, Object204490::unk20, g_processor219e5b8, g_object21a3e48, Function204490: GUESS(low); the class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "Unit205c50.h"

class Object204490;

// The live instance, cleared when it dies.
extern Object204490* g_processor219e5b8;

// The pointer that owns the instance.
extern Object204490* g_object21a3e48;

// Empty: a base that keeps the pointer to the live instance.
class Singleton204490
{
public:
    ~Singleton204490() { g_processor219e5b8 = nullptr; }
};

// An object that holds counted references.
class Object204490 : public Singleton204490
{
public:
    Unit205c50    refs;   // 00
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
};
static_assert(offsetof(Object204490, unk18) == 0x18, "Object204490::unk18 offset");
static_assert(sizeof(Object204490) == 0x28, "Object204490 size");

// Deletes the shared object.
void Function204490();
