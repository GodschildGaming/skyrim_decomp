// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// PathingCell_4e03c0::GetSpace, PathingCell_4e03c0, GetSpace, PathingSpace_4e03c0, SpacePointer_4e03c0, Pathing_4e03c0, Pathing_4e03c0::MakePathingSpace: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Unk00, Unk01, Unk02, references, space, unk00, worldSpaceID, cellID, g_pathing31df208, a_id, a_space, a_other: GUESS(low); a cell that finds the space it belongs to
#pragma once

#include <cstdint>


#include <intrin.h>

// No other data members: partial view of PathingSpace_4e03c0.
class PathingSpace_4e03c0
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual ~PathingSpace_4e03c0();  // 03

    // volatile: the count is changed with interlocked operations
    volatile long references;  // 08
};

// Holds a space.
class SpacePointer_4e03c0
{
public:
    SpacePointer_4e03c0() : space(nullptr) {}
    ~SpacePointer_4e03c0() { Release(space); }

    // Takes the new reference before the old one is dropped.
    SpacePointer_4e03c0& operator=(const SpacePointer_4e03c0& a_other)
    {
        PathingSpace_4e03c0* const old = space;
        PathingSpace_4e03c0* const added = a_other.space;
        if (added) {
            _InterlockedIncrement(&added->references);  // the count is shared between threads
        }
        space = added;
        Release(old);
        return *this;
    }

    // Deletes a space that nobody holds any more.
    static void Release(PathingSpace_4e03c0* a_space)
    {
        if (a_space && _InterlockedDecrement(&a_space->references) == 0) {  // the count is shared between threads
            delete a_space;
        }
    }

    PathingSpace_4e03c0* space;  // 00
};

// No data members: partial view of Pathing_4e03c0.
struct Pathing_4e03c0
{
    void MakePathingSpace(std::uint32_t a_id, SpacePointer_4e03c0& a_space);  // callee at 0x4db5d0
};

extern Pathing_4e03c0* g_pathing31df208;  // address 0x31df208

// Partial view of PathingCell_4e03c0: the numbers of the world space and the cell.
struct PathingCell_4e03c0
{
    void GetSpace(SpacePointer_4e03c0& a_space) const;

    std::uint64_t unk00[2];      // 00
    std::uint32_t worldSpaceID;  // 10
    std::uint32_t cellID;        // 14
};
