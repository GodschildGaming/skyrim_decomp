// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AStarSearch, BSPathSmootherPOVNode, BSPathSmootherPOVLink: EXE_RTTI; class names and template arguments as the image's type descriptor gives them. guess: that the function belongs to this instance, whose constructor and destructor stand beside it and which its other caller derives from
// BSPathSmootherPOVNode: STANDIN GUESS(low); only the two links are declared
// BSTaskletManager, BSWin32TaskletManager: EXE_RTTI
// BSTaskletManager, BSWin32TaskletManager: STANDIN GUESS(low); partial declarations
// BSWin32TaskletManager::GetSingleton: CRASHLOGGER_PDB(59818@2026.10.24)
// NodeQueue, buckets, bucketWidth, kBucketCount, TakeFirst, first, bucket, node, previousLink, next, bestNode, currentNode, sharesThread, kStepsPerSleep: GUESS(low)
// Function123d670, Step123e800, BuildPath123d430, a_nodes, a_links, a_acceptPartial, PathNodes123d670, PathLinks123d670: GUESS(low)
// manager, threadId, steps, isDone, isComplete, last, Slot01, Slot02, Slot03, unk000, unk008, unk128: GUESS(low)
// GetCurrentThreadId, Sleep, a_milliseconds: OBSERVED; imports from kernel32
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// Runs small jobs on threads of its own.
class BSTaskletManager
{
public:
    virtual ~BSTaskletManager();                   // 00
    virtual void Slot01();                         // 01
    virtual void Slot02();                         // 02
    virtual bool Slot03(std::uint32_t a_threadId);  // 03, guess: whether the thread is one of its own
};

class BSWin32TaskletManager : public BSTaskletManager
{
public:
    static BSWin32TaskletManager* GetSingleton();  // callee at 0xec3870
};

// What the finished path is written to; the original classes are unknown.
struct PathNodes123d670;
struct PathLinks123d670;

struct BSPathSmootherPOVLink;

// A node of the search. While it waits, it is in the list of a bucket.
struct BSPathSmootherPOVNode
{
    std::uint64_t           unk000[0x88 / 8];  // 000
    BSPathSmootherPOVNode** previousLink;      // 088, the pointer that points to this node
    BSPathSmootherPOVNode*  next;              // 090
};
static_assert(offsetof(BSPathSmootherPOVNode, previousLink) == 0x88, "BSPathSmootherPOVNode::previousLink offset");
static_assert(offsetof(BSPathSmootherPOVNode, next) == 0x90, "BSPathSmootherPOVNode::next offset");

template <class, class, int>
class AStarSearch;

// The search that the path smoother uses.
template <>
class AStarSearch<BSPathSmootherPOVNode, BSPathSmootherPOVLink, 12>
{
public:
    static constexpr std::uint32_t kBucketCount = 20;
    static constexpr std::uint32_t kStepsPerSleep = 50;

    // The nodes that wait to be visited, in lists. guess: sorted by cost. The merged Obj123d960 has the same members, without the node type.
    struct NodeQueue
    {
        // Takes the first node out of the first list that has one; null when all are empty.
        BSPathSmootherPOVNode* TakeFirst()
        {
            BSPathSmootherPOVNode* node = nullptr;
            for (std::uint32_t bucket = 0; bucket < kBucketCount; ++bucket) {
                BSPathSmootherPOVNode*& first = buckets[bucket];
                if (first) {
                    node = first;
                    if (node->next) {
                        node->next->previousLink = &first;
                        first = first->next;
                    } else {
                        first = nullptr;
                    }
                    node->previousLink = nullptr;
                    node->next = nullptr;
                    break;
                }
            }
            return node;
        }

        float                  bucketWidth;            // 00, the constructor sets it to -1
        BSPathSmootherPOVNode* buckets[kBucketCount];  // 08
    };

    virtual ~AStarSearch();  // callee at 0x123dab0

    bool Function123d670(PathNodes123d670& a_nodes, PathLinks123d670& a_links, bool a_acceptPartial);  // compared: 0x123d670

    bool Step123e800();  // callee at 0x123e800, declared only; presumably one step of the search, true when it is over
    // callee at 0x123d430, declared only; presumably follows the path back from a_last
    void BuildPath123d430(BSPathSmootherPOVNode* a_last, PathNodes123d670& a_nodes, PathLinks123d670& a_links);

    std::uint64_t          unk008[0x68 / 8];  // 008
    NodeQueue              queue;             // 070
    BSPathSmootherPOVNode* bestNode;          // 118
    BSPathSmootherPOVNode* currentNode;       // 120
    std::uint64_t          unk128[0x78 / 8];  // 128
    bool                   sharesThread;      // 1A0, guess: whether the search runs on a thread of the tasklet manager
};
using PathSmootherSearch123d670 = AStarSearch<BSPathSmootherPOVNode, BSPathSmootherPOVLink, 12>;
static_assert(offsetof(PathSmootherSearch123d670, queue) == 0x70, "AStarSearch::queue offset");
static_assert(offsetof(PathSmootherSearch123d670, bestNode) == 0x118, "AStarSearch::bestNode offset");
static_assert(offsetof(PathSmootherSearch123d670, currentNode) == 0x120, "AStarSearch::currentNode offset");
static_assert(offsetof(PathSmootherSearch123d670, sharesThread) == 0x1A0, "AStarSearch::sharesThread offset");
static_assert(sizeof(PathSmootherSearch123d670) == 0x1A8, "AStarSearch size");
