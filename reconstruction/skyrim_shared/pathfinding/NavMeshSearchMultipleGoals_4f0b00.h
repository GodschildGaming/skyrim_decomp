// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; member offsets agree with the merged NavMeshSearchMultipleGoals_4f0b60.h.
// SPDX-License-Identifier: CC0-1.0
// NavMeshSearchMultipleGoals_4f0b00, BSNavmeshSearch_4f0b00: GUESS(low) STANDIN; the classes are NavMeshSearchMultipleGoals and BSNavmeshSearch in the image's type descriptors
// BSNavmeshSearch_4f0b00::unk08, GoalArray4f0b00, GoalArrayStorage4f0b00, GoalArraySize4f0b00, allocator, data, capacity, size, unk14, unk04, goals, unk1D0, unk1D4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The search the class extends, seen from its constructor: the merged header declares neither this constructor nor one for its scratch array.
class BSNavmeshSearch_4f0b00
{
public:
    BSNavmeshSearch_4f0b00();           // callee at 0x11ff670
    virtual ~BSNavmeshSearch_4f0b00();  // callee at 0x11ff770

    std::uint8_t unk08[0x1A8];  // 08
};
static_assert(sizeof(BSNavmeshSearch_4f0b00) == 0x1B0, "BSNavmeshSearch_4f0b00 size");

// guess: the storage of a scratch array, empty at first.
struct GoalArrayStorage4f0b00
{
    GoalArrayStorage4f0b00() :
        allocator(nullptr),
        data(nullptr),
        capacity(0)
    {
    }

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(GoalArrayStorage4f0b00) == 0x18, "GoalArrayStorage4f0b00 size");

// The element count of an engine array.
struct GoalArraySize4f0b00
{
    GoalArraySize4f0b00();   // callee at 0xce0970
    ~GoalArraySize4f0b00();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(GoalArraySize4f0b00) == 0x8, "GoalArraySize4f0b00 size");

// guess: the list of goals.
struct GoalArray4f0b00 : public GoalArrayStorage4f0b00, public GoalArraySize4f0b00
{
    GoalArray4f0b00() :
        GoalArrayStorage4f0b00(),
        GoalArraySize4f0b00()
    {
    }
};
static_assert(sizeof(GoalArray4f0b00) == 0x20, "GoalArray4f0b00 size");

class NavMeshSearchMultipleGoals_4f0b00 : public BSNavmeshSearch_4f0b00
{
public:
    NavMeshSearchMultipleGoals_4f0b00();  // compared: 0x4f0b00
    virtual ~NavMeshSearchMultipleGoals_4f0b00();

    GoalArray4f0b00 goals;   // 1B0
    std::int32_t    unk1D0;  // 1D0
    std::uint32_t   unk1D4;  // 1D4
};
static_assert(offsetof(NavMeshSearchMultipleGoals_4f0b00, goals) == 0x1B0, "NavMeshSearchMultipleGoals_4f0b00::goals offset");
static_assert(offsetof(NavMeshSearchMultipleGoals_4f0b00, unk1D0) == 0x1D0, "NavMeshSearchMultipleGoals_4f0b00::unk1D0 offset");
static_assert(sizeof(NavMeshSearchMultipleGoals_4f0b00) == 0x1D8, "the size the merged header gives");
