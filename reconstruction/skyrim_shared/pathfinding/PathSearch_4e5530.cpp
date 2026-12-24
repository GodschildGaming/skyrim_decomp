// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4e5530 PathSearch_4e5530<Place4e5530, 1>::Run
// CI hash: 0x4e5530 ?Run@?$PathSearch_4e5530@UPlace4e5530@@$00@@QEAA_NPEAX0_N@Z
// 0x4e8bd0 PathSearch_4e5530<Place4e8bd0, 3>::Run
// CI hash: 0x4e8bd0 ?Run@?$PathSearch_4e5530@UPlace4e8bd0@@$02@@QEAA_NPEAX0_N@Z
// 0x4eb6b0 PathSearch_4e5530<Place4eb6b0, 3>::Run
// CI hash: 0x4eb6b0 ?Run@?$PathSearch_4e5530@UPlace4eb6b0@@$02@@QEAA_NPEAX0_N@Z
// 0x4eff30 PathSearch_4e5530<Place4eff30, 3>::Run
// CI hash: 0x4eff30 ?Run@?$PathSearch_4e5530@UPlace4eff30@@$02@@QEAA_NPEAX0_N@Z
// Adapted bodies: none.
#include "PathSearch_4e5530.h"

// Visits nodes until the search ends. Returns whether it reached the goal. A partial path to the best node is built
// only on request.
template <class Place, int Count>
bool PathSearch_4e5530<Place, Count>::Run(void* a_points, void* a_links, bool a_acceptPartial)
{
    BSWin32TaskletManager_4e5530* const manager = BSWin32TaskletManager_4e5530::GetSingleton();
    const std::uint32_t                 threadID = GetCurrentThreadId();
    runsOnMainThread = manager->IsMainThread(threadID);
    goalNode = TakeFirst();
    bestNode = goalNode;

    std::uint32_t steps = 0;
    bool          finished;
    do {
        finished = Step();
        // the main thread lets other threads run now and then
        if (runsOnMainThread) {
            ++steps;
            if (steps == 50) {
                steps = 0;
                Sleep(1);
            }
        }
    } while (!finished);

    Node* last;
    bool  reachedGoal;
    if (goalNode) {
        last = goalNode;
        reachedGoal = true;
    } else if (a_acceptPartial) {
        last = bestNode;
        reachedGoal = false;
    } else {
        return false;
    }
    if (last) {
        BuildPath(last, a_points, a_links);
    }
    return reachedGoal;
}

// The same code for every search.
template bool PathSearch_4e5530<Place4e5530, 1>::Run(void*, void*, bool);
template bool PathSearch_4e5530<Place4e8bd0, 3>::Run(void*, void*, bool);
template bool PathSearch_4e5530<Place4eb6b0, 3>::Run(void*, void*, bool);
template bool PathSearch_4e5530<Place4eff30, 3>::Run(void*, void*, bool);
