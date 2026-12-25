// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_f_f4.cpp:265
// PathingRequestClosestGoal, PathBuilder, BuildPath, BuildPathToGoal, uiClosestGoal, BSPathingRequest, CopyTo, Goal, PathingRequest, BSPathingGoal, Location, BSPathingLocation, uiClientData, BSPathingSolution, ComputeDetailedPathLength: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTSmartPointer4f2b30, ScrapStorage4f2b30, ElementCount4f2b30, SolutionArray4f2b30, GoalArray4f2b30, InitialReserve, Free, Reserve, goals, object, heap, data, capacity, size, a_allocator, a_count, a_elementSize, a_index, a_other, a_request, a_solution, unk00, unk08, unk14, unk2C, unk88, unk11C: GUESS(low) STANDIN
// IAllocatorFunctor, BSTArrayAllocatorFunctor: declared in unmapped/represented/BSTArrayReserve.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../unmapped/represented/BSTArrayReserve.h"

// A pointer to a counted object; only reading it is needed here.
template <class T>
class BSTSmartPointer4f2b30
{
public:
    T* operator->() const { return object; }
    T* Get() const { return object; }

private:
    T* object;  // 00
};

// A place on the navigation mesh.
class BSPathingLocation
{
public:
    BSPathingLocation& operator=(const BSPathingLocation& a_other);  // callee at 0x11b6ae0

    std::uint8_t unk00[0x2B];   // 00
    std::uint8_t uiClientData;  // 2B
    std::uint32_t unk2C;        // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

struct BSPathingGoal
{
    std::uint8_t      unk00[0x10];  // 00
    BSPathingLocation Location;     // 10
};

class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();

    void CopyTo(BSPathingRequest* a_other) const;  // callee at 0x11cbb10

    std::uint8_t  unk08[0x40];  // 08
    BSPathingGoal Goal;         // 48
    std::uint8_t  unk88[0x78];  // 88
};
static_assert(offsetof(BSPathingRequest, Goal) == 0x48, "Goal offset");

class PathingRequest : public BSPathingRequest
{
public:
    PathingRequest();            // callee at 0x4e3260
    ~PathingRequest() override;  // callee at 0x4e3290
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

// A path that was found.
class BSPathingSolution
{
public:
    BSPathingSolution();   // callee at 0x11d7270
    ~BSPathingSolution();  // callee at 0x11d7300

    float ComputeDetailedPathLength() const;        // callee at 0x11d8080
    void  CopyTo(BSPathingSolution* a_other) const;  // callee at 0x11d9f40

    std::uint8_t unk00[0xB0];  // 00
};
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");

// Array storage taken from the thread's scrap heap.
class ScrapStorage4f2b30
{
public:
    ScrapStorage4f2b30() : heap(nullptr), data(nullptr), capacity(0) {}

    void Free();  // callee at 0xce11f0

    void*         heap;      // 00
    void*         data;      // 08
    std::uint32_t capacity;  // 10
};

class ElementCount4f2b30
{
public:
    ElementCount4f2b30();   // callee at 0xce0970
    ~ElementCount4f2b30();  // callee at 0xce0ca0

    // callee at 0xce09f0
    bool InitialReserve(const array_reserve::IAllocatorFunctor& a_allocator, std::uint32_t a_count, std::uint32_t a_elementSize);

    std::uint32_t size;  // 00
};

// One solution for every goal.
class SolutionArray4f2b30 : public ScrapStorage4f2b30, public ElementCount4f2b30
{
public:
    explicit SolutionArray4f2b30(std::uint32_t a_count)
    {
        size = 0;
        if (Reserve(a_count) && a_count) {
            BSPathingSolution* solution = static_cast<BSPathingSolution*>(data);
            for (std::uint32_t i = 0; i < a_count; ++i) {
                new (solution) BSPathingSolution();
                ++solution;
            }
            size = a_count;
        }
    }

    ~SolutionArray4f2b30()
    {
        BSPathingSolution* solution = static_cast<BSPathingSolution*>(data);
        if (solution) {
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                solution->~BSPathingSolution();
                ++solution;
            }
            Free();
            size = 0;
        }
    }

    BSPathingSolution& operator[](std::uint32_t a_index) { return static_cast<BSPathingSolution*>(data)[a_index]; }

private:
    bool Reserve(std::uint32_t a_count)
    {
        return InitialReserve(array_reserve::BSTArrayAllocatorFunctor<ScrapStorage4f2b30>(*this), a_count, sizeof(BSPathingSolution));
    }
};

struct GoalArray4f2b30
{
    BSPathingLocation* data;   // 00
    std::uint64_t      unk08;  // 08
    std::uint32_t      size;   // 10
    std::uint32_t      unk14;  // 14
};

// A request for a path to the closest of several goals.
class PathingRequestClosestGoal : public PathingRequest
{
public:
    class PathBuilder
    {
    public:
        bool BuildPathToGoal(PathingRequest& a_request, BSPathingSolution& a_solution) const;  // callee at 0x4f2d70
        bool BuildPath(const BSTSmartPointer4f2b30<PathingRequestClosestGoal>& a_request, BSTSmartPointer4f2b30<BSPathingSolution>& a_solution) const;
    };

    GoalArray4f2b30 goals;          // 100
    std::uint32_t   uiClosestGoal;  // 118
    std::uint32_t   unk11C;         // 11C
};
static_assert(sizeof(PathingRequestClosestGoal) == 0x120, "PathingRequestClosestGoal size");
