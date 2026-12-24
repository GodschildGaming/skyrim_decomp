// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NavmeshMovementPostPhysicsListener, hkpWorldPostSimulationListener: EXE_RTTI
// SmallArray6bd730, SmallArray6bd730::Clear, ElementCount, capacity, unk04, elements, value, unk08, unk108, unk10C, g_navmeshMovementListener20b6cc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The element count of an engine array.
class ElementCount
{
public:
    ElementCount();   // callee at 0xce0970
    ~ElementCount();  // callee at 0xce0ca0

    std::uint32_t value;  // 00
    std::uint32_t unk04;  // 04
};

// An array of reference-counted objects that keeps its first elements inline.
class SmallArray6bd730
{
public:
    SmallArray6bd730() : capacity(0x80000000) {}
    ~SmallArray6bd730() { Clear(true); }
    void Clear(bool a_freeStorage);  // callee at 0x6bd730

    std::uint32_t capacity;  // 00; the top bit marks inline storage
    std::uint32_t unk04;     // 04
    void* elements[0x1e];    // 08
    ElementCount count;      // F8
};
static_assert(offsetof(SmallArray6bd730, count) == 0xF8, "count offset");

class hkpWorldPostSimulationListener
{
public:
    virtual ~hkpWorldPostSimulationListener() {}
};

// The merged NavmeshMovementPostPhysicsListener_66f8f0.h only declares the constructor of this class; the initializer has it inline.
class NavmeshMovementPostPhysicsListener : public hkpWorldPostSimulationListener
{
public:
    NavmeshMovementPostPhysicsListener() : unk108(0), unk10C(0) {}
    ~NavmeshMovementPostPhysicsListener() override = default;

    SmallArray6bd730 unk08;  // 08
    std::uint32_t unk108;    // 108
    std::uint32_t unk10C;    // 10C
};
static_assert(offsetof(NavmeshMovementPostPhysicsListener, unk108) == 0x108, "unk108 offset");
static_assert(sizeof(NavmeshMovementPostPhysicsListener) == 0x110, "the size the deleting destructor frees");

extern NavmeshMovementPostPhysicsListener g_navmeshMovementListener20b6cc0;
