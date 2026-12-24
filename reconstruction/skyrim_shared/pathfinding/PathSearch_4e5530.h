// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSWin32TaskletManager_4e5530, GetSingleton: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// IsMainThread, Slot00, Slot01, Slot02: GUESS(low)
// PathSearch_4e5530, Run, Step, BuildPath, FindNeighbors, IsGoal, bestNode, goalNode, neighbors, runsOnMainThread, a_points, a_links, a_acceptPartial: GUESS(low)
// highestCost, a_node, a_neighbors: GUESS(low)
// buckets, TakeFirst, SearchNode_4e5530, cost, estimate, place, parent, slot, next: GUESS(low)
// NodeArray_4e5530, capacity, inlineNodes, heapNodes, size: GUESS(low); an array with room for a few elements inside itself
// Place4e5530, Place4e8bd0, Place4eb6b0, Place4eff30, mesh, triangle: GUESS(low) STANDIN; where a node of each search is, read from the functions that build its path
// unk00, unk08, unk0C, unk10, unk18, unk008, unk010, unk074, unk128: GUESS(low); named by offset, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// Knows the threads of the game. No data members: partial view of BSWin32TaskletManager_4e5530.
class BSWin32TaskletManager_4e5530
{
public:
    static BSWin32TaskletManager_4e5530* GetSingleton();  // callee at 0xEC3870

    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual bool IsMainThread(std::uint32_t a_threadID);  // 03
};

// Where a node of the first search is: a point and its surroundings.
struct Place4e5530
{
    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint64_t unk18[4];  // 18
};

// Where a node of the other searches is: a triangle of a navmesh.
struct Place4e8bd0
{
    void*         mesh;      // 00
    std::uint16_t triangle;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t unk10;     // 10
    std::uint64_t unk18[5];  // 18
};

struct Place4eb6b0
{
    void*         mesh;      // 00
    std::uint16_t triangle;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t unk10;     // 10
    std::uint64_t unk18[3];  // 18
};

struct Place4eff30
{
    void*         mesh;      // 00
    std::uint16_t triangle;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t unk10;     // 10
    std::uint64_t unk18[5];  // 18
};

// A node in one bucket of the open list.
template <class Place>
struct SearchNode_4e5530
{
    float               cost;      // 00
    float               estimate;  // 04
    Place               place;     // 08
    SearchNode_4e5530*  parent;    // the node it was reached from
    SearchNode_4e5530** slot;      // the pointer that points at this node
    SearchNode_4e5530*  next;      // the next node of the bucket
};

// The nodes next to the current one. The first Count of them need no heap block.
template <class Place, int Count>
struct NodeArray_4e5530
{
    std::int32_t capacity;  // 00; negative while the elements are inside
    union
    {
        SearchNode_4e5530<Place>*  inlineNodes[Count];
        SearchNode_4e5530<Place>** heapNodes;
    };                   // 08
    std::uint32_t size;  // behind the elements
};

// Partial view of PathSearch_4e5530: the buckets of open nodes, the current and the best node, the neighbors and the thread flag.
template <class Place, int Count>
class PathSearch_4e5530
{
public:
    using Node = SearchNode_4e5530<Place>;

    virtual ~PathSearch_4e5530();
    virtual void FindNeighbors(Node* a_node, NodeArray_4e5530<Place, Count>& a_neighbors);  // 01
    virtual bool IsGoal(Node* a_node);                                                      // 02

    // Takes the first node out of the first bucket that has one. The buckets go from the cheapest nodes to the dearest.
    Node* TakeFirst()
    {
        Node* first = nullptr;
        for (std::uint32_t i = 0; i < 20; ++i) {
            Node*& bucket = buckets[i];
            if (bucket) {
                first = bucket;
                if (first->next) {
                    first->next->slot = &bucket;
                    bucket = bucket->next;
                } else {
                    bucket = nullptr;
                }
                first->slot = nullptr;
                first->next = nullptr;
                break;
            }
        }
        return first;
    }

    bool Run(void* a_points, void* a_links, bool a_acceptPartial);

    bool Step();                                               // callees at 0x4E6460, 0x4EA080 and 0x4EC7E0
    void BuildPath(Node* a_last, void* a_points, void* a_links);  // callees at 0x4E5300, 0x4E8990, 0x4EB4A0 and 0x4EFCF0

    std::uint64_t                  unk008;            // 008
    std::uint64_t                  unk010[12];        // 010
    float                          highestCost;       // 070
    std::uint32_t                  unk074;            // 074
    Node*                          buckets[20];       // 078
    Node*                          bestNode;          // 118
    Node*                          goalNode;          // 120
    void*                          unk128;            // 128
    NodeArray_4e5530<Place, Count> neighbors;         // 130
    bool                           runsOnMainThread;  // behind the neighbors
};
