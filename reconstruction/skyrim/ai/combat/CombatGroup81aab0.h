// Source exposure: mixed (the pinned image listing; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatGroup81aab0, CombatTarget81aab0, WorldLocation81aab0, Point81aab0, TargetArray81aab0: STANDIN GUESS(low); views of a combat group, of one target of the group, of a place, of a point and of the array of targets
// CombatTarget81aab0::targetHandle, CombatTarget81aab0::unk40, CombatTarget81aab0::unk88: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatGroup81aab0::GetRecentLocation, CombatGroup81aab0::FindTarget, CombatGroup81aab0::unk00, CombatGroup81aab0::targets, TargetArray81aab0::data, TargetArray81aab0::capacity, TargetArray81aab0::size: GUESS(low)
// CombatTarget81aab0::unk04, CombatTarget81aab0::unk58, CombatTarget81aab0::unk8C, WorldLocation81aab0::position, WorldLocation81aab0::space, Point81aab0::x, Point81aab0::y, Point81aab0::z, a_other: GUESS(low)
// Actor: EXE_RTTI; declared by name only
// GetActorHandle81aab0, a_actor, a_handle, a_location, a_maxAge: GUESS(low)
// g_currentTime324430c: GUESS(low); the name merged units use for this global
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

struct Point81aab0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08

    Point81aab0& operator=(const Point81aab0& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }
};

struct WorldLocation81aab0
{
    Point81aab0 position;  // 00
    void*       space;     // 10; the cell or world space of the position
};
static_assert(sizeof(WorldLocation81aab0) == 0x18, "WorldLocation81aab0 size");

struct CombatTarget81aab0
{
    std::uint32_t       targetHandle;  // 00
    std::uint8_t        unk04[0x3C];   // 04
    WorldLocation81aab0 unk40;         // 40; a place where the target was
    std::uint8_t        unk58[0x30];   // 58
    float               unk88;         // 88; the time that belongs to the place
    std::uint8_t        unk8C[0x1C];   // 8C
};
static_assert(offsetof(CombatTarget81aab0, unk88) == 0x88, "unk88 offset");
static_assert(sizeof(CombatTarget81aab0) == 0xA8, "CombatTarget81aab0 size");

struct TargetArray81aab0
{
    CombatTarget81aab0* data;      // 00
    std::uint64_t       capacity;  // 08
    std::uint32_t       size;      // 10
};

// Writes the handle of an actor and returns it.
const std::uint32_t& GetActorHandle81aab0(Actor* a_actor, std::uint32_t& a_handle);  // callee at 0x687400

extern float g_currentTime324430c;  // data at 0x324430c

class CombatGroup81aab0
{
public:
    bool GetRecentLocation(Actor* a_actor, WorldLocation81aab0& a_location, float a_maxAge) const;

    // Returns the record of the target with the given handle, or null.
    const CombatTarget81aab0* FindTarget(const std::uint32_t& a_handle) const
    {
        const CombatTarget81aab0* found = nullptr;
        for (std::uint32_t i = 0; i < targets.size; ++i) {
            const CombatTarget81aab0& target = targets.data[i];
            if (target.targetHandle == a_handle) {
                found = &target;
                break;
            }
        }
        return found;
    }

    std::uint64_t     unk00;    // 00
    TargetArray81aab0 targets;  // 08
};
static_assert(offsetof(CombatGroup81aab0, targets) == 0x8, "targets offset");
