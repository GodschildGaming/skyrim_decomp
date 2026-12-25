// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x123d670 AStarSearch<BSPathSmootherPOVNode, BSPathSmootherPOVLink, 12>::Function123d670
// Adapted bodies: none
#include "AStarSearch_123d670.h"

// Runs the search from the first waiting node until it is over, and writes the path if there is an end node. Without one it
// writes the path to the best node when a_acceptPartial is set. Returns whether there is an end node. On a thread that the
// tasklet manager knows, it sleeps for a millisecond after every 50 steps.
bool AStarSearch<BSPathSmootherPOVNode, BSPathSmootherPOVLink, 12>::Function123d670(
    PathNodes123d670& a_nodes, PathLinks123d670& a_links, bool a_acceptPartial)
{
    BSWin32TaskletManager* const manager = BSWin32TaskletManager::GetSingleton();
    const std::uint32_t threadId = GetCurrentThreadId();
    sharesThread = manager->Slot03(threadId);
    bestNode = currentNode = queue.TakeFirst();

    std::uint32_t steps = 0;
    bool isDone;
    do {
        isDone = Step123e800();
        if (sharesThread && ++steps == kStepsPerSleep) {
            steps = 0;
            Sleep(1);
        }
    } while (!isDone);

    BSPathSmootherPOVNode* last;
    bool isComplete;
    if (currentNode) {
        last = currentNode;
        isComplete = true;
    } else if (a_acceptPartial) {
        last = bestNode;
        isComplete = false;
    } else {
        return false;
    }
    if (last) {
        BuildPath123d430(last, a_nodes, a_links);
    }
    return isComplete;
}
