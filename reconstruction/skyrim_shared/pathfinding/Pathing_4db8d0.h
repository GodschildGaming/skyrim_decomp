// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Pathing: STANDIN EXE_RTTI
// NavMeshSearchFitSphere, AStarSearch, BSFastNavmeshTriLocation: EXE_RTTI
// NavMeshSearchFitSphere::~NavMeshSearchFitSphere: CRASHLOGGER_PDB(59818@2026.10.24)
// Pathing::Function4db8d0, NavMeshSearchFitSphere::Function4eaa20, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, a_arg6, a_arg7: GUESS(low)
// NavmeshHoldArray4ebed0, Location, Context, Mode, unk00, unk08, unk10, unk168, heldMeshes, unk190, unk198: GUESS(low)
#pragma once

#include <cstdint>

struct BSFastNavmeshTriLocation;

// Array member whose out-of-line destructor releases what it holds.
class NavmeshHoldArray4ebed0
{
public:
    ~NavmeshHoldArray4ebed0();

    void* unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
};

template <class Location, class Context, int Mode>
class AStarSearch
{
public:
    virtual ~AStarSearch();

    std::uint8_t unk08[0x160];
};

// The constructor and the search call are added to the class NavMeshSearchFitSphere_4ebed0.h declares.
class NavMeshSearchFitSphere : public AStarSearch<BSFastNavmeshTriLocation, void*, 3>
{
public:
    NavMeshSearchFitSphere();
    ~NavMeshSearchFitSphere() override;

    bool Function4eaa20(void* a_arg1, float a_arg2, float a_arg3, void* a_arg4, void* a_arg5, bool a_arg6, bool a_arg7);

    std::uint8_t unk168[0x10];
    // 178
    NavmeshHoldArray4ebed0 heldMeshes;
    // 190
    void* unk190;
    // 198
    std::uint64_t unk198;
};
static_assert(0x1a0 == sizeof(NavMeshSearchFitSphere), "fit-sphere search occupies 0x1a0 bytes");

class Pathing
{
public:
    bool Function4db8d0(void* a_arg1, float a_arg2, float a_arg3, void* a_arg4, void* a_arg5, bool a_arg6);  // compared: 0x4db8d0
};
