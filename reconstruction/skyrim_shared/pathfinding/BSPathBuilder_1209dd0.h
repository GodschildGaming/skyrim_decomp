// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSPathBuilder: EXE_RTTI
// RayCast_1209dd0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); PathSmootherRayCastUsePreferredTris there
// request, solution: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathBuilder_1209dd0, PathSolver_1209dd0, Pointer_1209dd0, get, object, Solve, g_pathSolver_31ec8d8, Function1209dd0, unk00, settings, BSPathingSolution: GUESS(low)
// a_settings, a_request, a_solution, a_rayCast, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5: GUESS(low)
// Adapted bodies: none
#pragma once

#include "PathingRequest_11cbea0.h"

#include <cstddef>

class BSPathingSolution;

// The merged view of this ray cast (0x120aa80) takes its settings as one untyped 64-bit value.
class RayCast_1209dd0
{
public:
    explicit RayCast_1209dd0(const PathRequestSettings& a_settings);  // callee at 0x120aa80, declared only
    virtual ~RayCast_1209dd0();                                       // callee at 0x120aaa0, declared only

    PathRequestSettings settings;  // 08
};
static_assert(sizeof(RayCast_1209dd0) == 0x10, "ray cast size");

class PathSolver_1209dd0
{
public:
    // callee at 0x11bef90, declared only
    bool Solve(PathingRequest* a_request, BSPathingSolution* a_solution, RayCast_1209dd0* a_rayCast, void* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4, void* a_arg5);
};
extern PathSolver_1209dd0* g_pathSolver_31ec8d8;

// The read side of the smart pointers that the builder holds (see BSPathBuilder_1204600.h).
template <class T>
struct Pointer_1209dd0
{
    T* get() const { return object; }
    T* operator->() const { return object; }

    T* object;  // 00
};

// A view of BSPathBuilder with the types that the solver call needs.
class BSPathBuilder_1209dd0
{
public:
    // Solves the request with a ray cast made from its settings; the five arguments are passed on.
    bool Function1209dd0(void* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4, void* a_arg5);  // compared: 0x1209dd0

    void*                              unk00;     // 00
    Pointer_1209dd0<PathingRequest>    request;   // 08
    Pointer_1209dd0<BSPathingSolution> solution;  // 10
};
static_assert(offsetof(BSPathBuilder_1209dd0, solution) == 0x10, "solution offset");
