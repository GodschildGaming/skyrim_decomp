// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PlayerCharacter_75e250, ResetState650, state650, unk000, unk010: GUESS(low)
// PlayerState_75e250, unk00, unk08, position10, position1C, unk28, unk30, handle38, handle3C, flag40, flag41, flag42: GUESS(low); named by offset, purposes unknown
// Point3_75e250, x, y, z, g_originPoint_75e250, g_emptyRefHandle_75e250: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A place in the world.
struct Point3_75e250
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern Point3_75e250 g_originPoint_75e250;     // 0x331C458
extern std::uint32_t g_emptyRefHandle_75e250;  // 0x219E55C

// Two places, two references and some flags that are reset together.
struct PlayerState_75e250
{
    std::uint64_t unk00;       // 00
    std::uint64_t unk08;       // 08
    Point3_75e250 position10;  // 10
    Point3_75e250 position1C;  // 1C
    std::uint64_t unk28;       // 28
    std::uint64_t unk30;       // 30
    std::uint32_t handle38;    // 38
    std::uint32_t handle3C;    // 3C
    bool          flag40;      // 40
    bool          flag41;      // 41
    bool          flag42;      // 42
};
static_assert(offsetof(PlayerState_75e250, handle38) == 0x38, "handle38 offset");

// Partial view of PlayerCharacter_75e250: the state that is reset here.
class PlayerCharacter_75e250
{
public:
    void ResetState650();

    std::uint64_t      unk000[2];    // 000
    std::uint64_t      unk010[200];  // 010
    PlayerState_75e250 state650;     // 650
};
static_assert(offsetof(PlayerCharacter_75e250, state650) == 0x650, "state650 offset");
