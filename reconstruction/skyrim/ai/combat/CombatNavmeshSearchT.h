// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names; Fallout 4 sibling (f4_decomp) bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14009bfa0.cpp:539 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408b0000_8_f4.cpp:64 resembles CombatPathingRequest::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// AStarSearch, BSTArray, PathingRequest, CombatPathingRequest, CombatPathBuilder, CombatNavmeshSearch, CombatNavmeshSearchT: EXE_RTTI
// size, _size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// state: CRASHLOGGER_PDB(59818@2026.10.24)
// AStarNode, PathingRequestShared, CombatPathResult: GUESS(low) STANDIN
// GetCost, cost, heuristic, location, edge, id, parent, Node, Search, IsGoal, AddNode, currentNode, startNode, NavmeshNode: GUESS(low)
// Add, LocationArray, startPosition, goalPosition, goalRadius, IncRefCount, DecRefCount, refCount, CopyTo, InitSearch, SaveGame, LoadGame, Build, CreateSearch: GUESS(low)
// request, result, State, kFound, kFailed, AddStart, AddNeighbor, Finish, GetGoalPolicy, GetSearchPolicy, Function8e1ff0, BuildPath, BuildPathTo, builder: GUESS(low)
// path, bestNode, goal, Slot*, unk*: GUESS(low)
#pragma once

#include <cfloat>

#include "CombatPathingGoalPolicy.h"
#include "bscore/MemoryManager.h"

// One node of a search.
template <class LOCATION, class EDGE>
struct AStarNode
{
    // What it cost to get to the node.
    float GetCost() const { return cost; }

    float cost;         // 00
    float heuristic;    // 04
    LOCATION location;  // 08
    EDGE edge;          // 28
    std::uint64_t id;   // 40
    AStarNode* parent;  // 48
    AStarNode* unk50;   // 50
    AStarNode* unk58;   // 58
};

// An A* search over a graph of locations joined by edges.
template <class LOCATION, class EDGE, int N>
class AStarSearch
{
public:
    using Node = AStarNode<LOCATION, EDGE>;

    virtual ~AStarSearch();            // 00
    virtual bool Search() = 0;         // 01
    virtual bool IsGoal(Node* a_node) = 0;  // 02

    // Adds or improves a node; null when the location is known and no nearer.
    Node* AddNode(std::uint64_t a_id, const LOCATION& a_location, float a_cost, float a_heuristic);  // callee at 0x4e9880

    std::uint8_t unk008[0x118];  // 008
    Node* currentNode;           // 120
    Node* startNode;             // 128
    std::uint8_t unk130[0x30];   // 130
};

using NavmeshNode = AStarNode<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle>;

// An array in scratch-heap storage.
template <class T, class ALLOCATOR>
class BSTArray : public ALLOCATOR
{
public:
    std::uint32_t size() const { return _size; }

    T& operator[](std::uint32_t a_index) { return static_cast<T*>(this->_data)[a_index]; }

    void Add(const T& a_item);  // callee at 0x4e9760 for BSFastNavmeshTriLocation

    std::uint32_t _size;  // 18
};

using LocationArray = BSTArray<BSFastNavmeshTriLocation, BSScrapArrayAllocator>;

// What every pathing request of the game holds.
class PathingRequest : public BSPathingRequest
{
public:
    PathingRequest(const PathingRequest& a_other);  // callee at 0x4e32b0

    NiPoint3 startPosition;     // 10
    std::uint8_t unk1C[0x3C];   // 1C
    NiPoint3 unk58;             // 58
    std::uint8_t unk64[0x3C];   // 64
    NiPoint3 goalPosition;      // A0
    float goalRadius;           // AC
    std::uint8_t unkB0[0x0A];   // B0
    std::uint8_t unkBA;         // BA
    std::uint8_t unkBB[0x45];   // BB
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

// A counted object of a request; only its count is known.
class PathingRequestShared
{
public:
    // Threads share the object, so its count changes atomically.
    void IncRefCount() { _InterlockedIncrement(&refCount); }

    // Threads share the object, so its count changes atomically.
    long DecRefCount() { return _InterlockedDecrement(&refCount); }

    // volatile: the count is changed with interlocked operations, which take a volatile long
    volatile long refCount;  // 00
};

// A request for a combat path; what a search calls. Its implicit copy constructor is at 0x887c50.
class CombatPathingRequest : public PathingRequest
{
public:
    CombatPathingRequest();  // callee at 0x8e4d90

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void CopyTo(BSPathingRequest* a_other) override;          // callee at 0x8e4ee0
    bool InitSearch(CombatNavmeshSearch* a_search) override;  // callee at 0x8e4e40
    void SaveGame(BGSSaveGameBuffer* a_buffer) override;      // callee at 0x8e50d0
    void LoadGame(BGSLoadGameBuffer* a_buffer) override;      // callee at 0x8e51e0

    std::uint32_t unk100;                          // 100
    std::uint32_t unk104;                          // 104
    float unk108;                                  // 108
    BSTSmartPointer<PathingRequestShared> unk110;  // 110
};
static_assert(sizeof(CombatPathingRequest) == 0x118, "CombatPathingRequest size");

// What a search has found so far, as far as the policies use it.
class CombatPathResult
{
public:
    // Threads share the object, so its count changes atomically.
    void IncRefCount() { _InterlockedIncrement(&refCount); }

    // Threads share the object, so its count changes atomically.
    long DecRefCount() { return _InterlockedDecrement(&refCount); }

    // volatile: the count is changed with interlocked operations, which take a volatile long
    volatile long refCount;    // 00
    std::uint8_t unk04[0xA5];  // 04
    bool unkA9;                // A9
};

// Builds the path a request asks for.
class CombatPathBuilder
{
public:
    virtual ~CombatPathBuilder();                 // 00
    virtual bool Build();                         // 01
    virtual CombatNavmeshSearch* CreateSearch();  // 02
    virtual bool Slot03();                        // 03

    BSTSmartPointer<CombatPathingRequest> request;  // 08
    BSTSmartPointer<CombatPathResult> result;       // 10
    std::uint8_t unk18[0x58];                       // 18
};

// Searches the navigation meshes for a combat path.
class CombatNavmeshSearch : public AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>
{
public:
    enum class State
    {
        kFound = 1,
        kFailed = 2
    };

    CombatNavmeshSearch(CombatPathBuilder* a_builder, const BSTSmartPointer<CombatPathingRequest>& a_request);  // callee at 0x8e1d60

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    virtual void AddStart(const BSFastNavmeshTriLocation& a_location, float a_cost) = 0;                                                             // 03
    virtual void AddNeighbor(const BSFastNavmeshTriLocation& a_location, const BSFastNavmeshEdgeHandle& a_edge, NavmeshNode* a_parent, float a_weight) = 0;  // 04
    virtual bool Finish() = 0;                                                                                                                      // 05
    virtual void* GetGoalPolicy(unsigned int a_classType) = 0;                                                                                       // 06
    virtual void* GetSearchPolicy(unsigned int a_classType) = 0;                                                                                     // 07

    void Function8e1ff0();                                                                 // callee at 0x8e1ff0
    bool BuildPath(LocationArray& a_path, LocationArray& a_other, bool a_partial);         // callee at 0x4e8bd0
    void BuildPathTo(NavmeshNode* a_node, LocationArray& a_path, LocationArray& a_other);  // callee at 0x4e8990

    CombatPathBuilder* builder;     // 160
    CombatPathingRequest* request;  // 168
    LocationArray path;             // 170
    LocationArray unk190;           // 190
    std::uint8_t unk1B0[0x20];      // 1B0
    NavmeshNode* bestNode;          // 1D0
    std::uint64_t unk1D8;           // 1D8
    State state;                    // 1E0
};
static_assert(sizeof(CombatNavmeshSearch) == 0x1E8, "CombatNavmeshSearch size");

// A search with one goal policy and one search policy.
template <class GOALPOLICY, class SEARCHPOLICY>
class CombatNavmeshSearchT : public CombatNavmeshSearch, public GOALPOLICY, public SEARCHPOLICY
{
public:
    CombatNavmeshSearchT(CombatPathBuilder* a_builder, const BSTSmartPointer<CombatPathingRequest>& a_request);

    bool Search() override;
    bool IsGoal(NavmeshNode* a_node) override;
    void AddStart(const BSFastNavmeshTriLocation& a_location, float a_cost) override;
    void AddNeighbor(const BSFastNavmeshTriLocation& a_location, const BSFastNavmeshEdgeHandle& a_edge, NavmeshNode* a_parent, float a_weight) override;
    bool Finish() override;
    void* GetGoalPolicy(unsigned int a_classType) override;
    void* GetSearchPolicy(unsigned int a_classType) override;
};

// Readies both policies for the request.
template <class GOALPOLICY, class SEARCHPOLICY>
CombatNavmeshSearchT<GOALPOLICY, SEARCHPOLICY>::CombatNavmeshSearchT(CombatPathBuilder* a_builder, const BSTSmartPointer<CombatPathingRequest>& a_request) :
    CombatNavmeshSearch(a_builder, a_request)
{
    if (!request->InitSearch(this)) {
        state = State::kFailed;
    }
    GOALPOLICY::Init(this);
    SEARCHPOLICY::Init(this);
}

// Asks the goal policy about a node.
template <class GOALPOLICY, class SEARCHPOLICY>
bool CombatNavmeshSearchT<GOALPOLICY, SEARCHPOLICY>::IsGoal(NavmeshNode* a_node)
{
    const GoalTest test = GOALPOLICY::IsGoal(a_node->location, this);
    if (test == GoalTest::kFallback && !bestNode) {
        bestNode = a_node;
    }
    return test == GoalTest::kGoal;
}

// Adds a node the search starts from.
template <class GOALPOLICY, class SEARCHPOLICY>
void CombatNavmeshSearchT<GOALPOLICY, SEARCHPOLICY>::AddStart(const BSFastNavmeshTriLocation& a_location, float a_cost)
{
    const std::uint32_t id = SEARCHPOLICY::GetNodeID(a_location);
    NavmeshNode* node = AddNode(id, a_location, a_cost, GOALPOLICY::GetHeuristic(a_location));
    if (!startNode) {
        startNode = node;
    }
}

// Adds the node that an edge leads to.
template <class GOALPOLICY, class SEARCHPOLICY>
void CombatNavmeshSearchT<GOALPOLICY, SEARCHPOLICY>::AddNeighbor(const BSFastNavmeshTriLocation& a_location, const BSFastNavmeshEdgeHandle& a_edge, NavmeshNode* a_parent, float a_weight)
{
    float cost = SEARCHPOLICY::GetCost(a_parent->location, a_location) * a_weight;
    cost += a_parent->GetCost();
    const std::uint32_t id = SEARCHPOLICY::GetNodeID(a_location);
    NavmeshNode* node = AddNode(id, a_location, cost, GOALPOLICY::GetHeuristic(a_location));
    if (node) {
        node->parent = a_parent;
        node->edge = a_edge;
    }
}

// Ends the search: builds the path and puts its last point on the goal.
template <class GOALPOLICY, class SEARCHPOLICY>
bool CombatNavmeshSearchT<GOALPOLICY, SEARCHPOLICY>::Finish()
{
    if (state != State::kFailed) {
        bool found = false;
        Function8e1ff0();
        if (request->Slot08(this)) {
            found = BuildPath(path, unk190, request->unkBA & 1);
            if (!found && bestNode) {
                BuildPathTo(bestNode, path, unk190);
                found = true;
            }
            if (found && path.size() != 0) {
                NiPoint3 goal;
                if (GOALPOLICY::GetGoalPosition(goal)) {
                    if (path.size() == 1) {
                        path.Add(path[0]);
                    }
                    const float radius = request->goalRadius;
                    if (radius != FLT_MAX && radius > 0.0f && GetSquaredDistance(request->goalPosition, goal) > radius * radius) {
                        found = false;
                    } else {
                        path[path.size() - 1].position = goal;
                    }
                }
            }
        }
        state = found ? State::kFound : State::kFailed;
    }
    if (!request->Slot09(this)) {
        state = State::kFailed;
    }
    GOALPOLICY::Finish();
    return state != State::kFailed;
}

// The goal policy, if it is of the class asked for.
template <class GOALPOLICY, class SEARCHPOLICY>
void* CombatNavmeshSearchT<GOALPOLICY, SEARCHPOLICY>::GetGoalPolicy(unsigned int a_classType)
{
    return GOALPOLICY::GetClassType() == a_classType ? static_cast<GOALPOLICY*>(this) : nullptr;
}

// The search policy, if it is of the class asked for.
template <class GOALPOLICY, class SEARCHPOLICY>
void* CombatNavmeshSearchT<GOALPOLICY, SEARCHPOLICY>::GetSearchPolicy(unsigned int a_classType)
{
    return SEARCHPOLICY::GetClassType() == a_classType ? static_cast<SEARCHPOLICY*>(this) : nullptr;
}
