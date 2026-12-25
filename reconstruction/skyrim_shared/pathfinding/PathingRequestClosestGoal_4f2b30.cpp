// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_f_f4.cpp:280
// 0x4f2b30 PathingRequestClosestGoal::PathBuilder::BuildPath
// CI hash: 0x4f2b30 ?BuildPath@PathBuilder@PathingRequestClosestGoal@@QEBA_NAEBV?$BSTSmartPointer4f2b30@VPathingRequestClosestGoal@@@@AEAV?$BSTSmartPointer4f2b30@VBSPathingSolution@@@@@Z
// Adapted bodies: PathingRequestClosestGoal::PathBuilder::BuildPath from the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "PathingRequestClosestGoal_4f2b30.h"

#include <cfloat>

// Builds a path to every goal and keeps the shortest one; false when no goal can be reached.
bool PathingRequestClosestGoal::PathBuilder::BuildPath(const BSTSmartPointer4f2b30<PathingRequestClosestGoal>& a_request, BSTSmartPointer4f2b30<BSPathingSolution>& a_solution) const
{
    constexpr std::uint32_t kNoGoal = 0xFFFFFFFF;

    float             bestLength = FLT_MAX;
    std::uint32_t     bestGoal = kNoGoal;
    BSPathingSolution bestPath;
    PathingRequest    request;
    a_request->CopyTo(&request);

    const std::uint32_t goalCount = a_request->goals.size;
    SolutionArray4f2b30 solutions(goalCount);
    for (std::uint32_t i = 0; i < goalCount; ++i) {
        // The goal moves; the client data of the old place stays.
        const BSPathingLocation* const locations = a_request->goals.data;
        const std::uint8_t             clientData = request.Goal.Location.uiClientData;
        request.Goal.Location = locations[i];
        request.Goal.Location.uiClientData = clientData;
        if (BuildPathToGoal(request, solutions[i])) {
            const float length = solutions[i].ComputeDetailedPathLength();
            // A length that is not a number also passes this test.
            if (!(length >= bestLength)) {
                bestLength = length;
                bestGoal = i;
            }
        }
    }

    const bool found = bestGoal != kNoGoal;
    if (found) {
        solutions[bestGoal].CopyTo(a_solution.Get());
        a_request->uiClosestGoal = bestGoal;
    }
    return found;
}
