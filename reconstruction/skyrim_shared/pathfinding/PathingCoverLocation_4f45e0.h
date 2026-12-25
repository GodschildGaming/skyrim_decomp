// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations through the merged header BSPathingLocation_11b66b0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the location, the cell and the point come from BSPathingLocation_11b66b0.h, the vector members follow PathingCoverLocation_4f46e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingCoverLocation_4f45e0, PathingLocationBase4f45e0: GUESS(low) STANDIN; the class is PathingCoverLocation in the image's type descriptors
// PathingCellHolder4f45e0, CellFinder4f45e0, CellFinder4f45e0::Function4dafd0, g_cellFinder31df208, CoverVectors4f45e0, vec38, vec44, vec50, vectors, unk5C, a_position, a_space, a_cell, cell: GUESS(low)
#pragma once

#include "../../unmapped/support/PathingCoverLocation_4f46e0.h"
#include "BSPathingLocation_11b66b0.h"

#include <cstddef>
#include <cstdint>

// A counted cell pointer that gives its reference back; the merged BSTSmartPointer beside BSPathingLocation has no destructor.
struct PathingCellHolder4f45e0 : public BSTSmartPointer<BSPathingCell>
{
    // Drops the reference it holds.
    ~PathingCellHolder4f45e0()
    {
        BSPathingCell* held = ptr;
        // atomic decrement of the shared reference count
        if (held && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }
};

// The location with its default constructor and its destructor, which the merged class lacks.
class PathingLocationBase4f45e0 : public BSPathingLocation
{
public:
    PathingLocationBase4f45e0();   // callee at 0x11b65c0
    ~PathingLocationBase4f45e0();  // callee at 0x11b6ab0
};
static_assert(sizeof(PathingLocationBase4f45e0) == 0x30, "PathingLocationBase4f45e0 size");

// guess: the object that finds the pathing cell at a position. The merged Pathing_4dafd0.h names the callee on a
// class of its own and types the first argument as a world; here the same argument is used as a point.
class CellFinder4f45e0
{
public:
    void Function4dafd0(const NiPoint3* a_position, const void* a_space, PathingCellHolder4f45e0* a_cell);  // callee at 0x4dafd0
};

extern CellFinder4f45e0* g_cellFinder31df208;  // 0x31df208

// The three vectors the serializer reads at 0x38, 0x44 and 0x50.
struct CoverVectors4f45e0
{
    PathingCoverVec3 vec38;  // 00
    PathingCoverVec3 vec44;  // 0C
    PathingCoverVec3 vec50;  // 18
};
static_assert(sizeof(CoverVectors4f45e0) == 0x24, "CoverVectors4f45e0 size");

// PathingCoverLocation once more: the merged class has no virtual functions and no constructor.
class PathingCoverLocation_4f45e0 : public PathingLocationBase4f45e0
{
public:
    PathingCoverLocation_4f45e0(const NiPoint3& a_position, const void* a_space);  // compared: 0x4f45e0
    virtual ~PathingCoverLocation_4f45e0();

    CoverVectors4f45e0 vectors;   // 38
    std::uint8_t       unk5C[7];  // 5C
};
static_assert(offsetof(PathingCoverLocation_4f45e0, vectors) == 0x38, "PathingCoverLocation_4f45e0::vectors offset");
static_assert(offsetof(PathingCoverLocation_4f45e0, unk5C) == 0x5C, "PathingCoverLocation_4f45e0::unk5C offset");
