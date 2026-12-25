// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_3_f4_mbstarray.cpp:9
// 0x11c0530 BSPathing::BuildNavmeshInfoPathUsingPrecomputedPaths
// CI hash: 0x11c0530 ?BuildNavmeshInfoPathUsingPrecomputedPaths@BSPathing@@QEAA_NPEAVBSPathingLockData@@AEBVNiPoint3@@PEBVBSNavmeshInfo@@12AEAVBSScrapNavmeshInfoPath@@W4DOOR_LOCK_DISPOSITION@1@@Z
// Adapted bodies: BSPathing::BuildNavmeshInfoPathUsingPrecomputedPaths follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSPathing_11c0530.h"

// Searches from both ends for a mesh with precomputed paths and joins the two pieces with the path between them.
// A search that already reaches the other end needs no precomputed path.
bool BSPathing::BuildNavmeshInfoPathUsingPrecomputedPaths(BSPathingLockData* a_lockData, const NiPoint3& a_start, const BSNavmeshInfo* a_startMesh, const NiPoint3& a_goal, const BSNavmeshInfo* a_goalMesh, BSScrapNavmeshInfoPath& a_path, DOOR_LOCK_DISPOSITION a_doorLocks)
{
    // The first search fills the caller's path, so this count is read only after it.
    const std::uint32_t& meshCount = a_path.navmeshInfos.size;

    BSPrecomputedNavmeshInfoSearch startSearch;
    bool found = startSearch.Pathfind(a_lockData, a_start, a_startMesh, a_goal, a_goalMesh, a_path, a_doorLocks, false);
    if (found) {
        const BSNavmeshInfo* const* const meshes = a_path.navmeshInfos.Items();
        const BSNavmeshInfo* const firstPrecomputed = meshes[meshCount - 1];
        if (firstPrecomputed != a_goalMesh) {
            BSScrapNavmeshInfoPath pathFromStart;
            a_path.navmeshInfos.CopyTo(pathFromStart.navmeshInfos);
            a_path.doors.CopyTo(pathFromStart.doors);
            a_path.navmeshInfos.Empty();
            a_path.doors.Empty();

            BSScrapNavmeshInfoPath pathFromGoal;
            BSPrecomputedNavmeshInfoSearch goalSearch;
            found = goalSearch.Pathfind(a_lockData, a_goal, a_goalMesh, a_start, a_startMesh, pathFromGoal, a_doorLocks, true);
            if (found) {
                const BSNavmeshInfo* const lastPrecomputed = pathFromGoal.navmeshInfos.Last();
                if (lastPrecomputed != a_startMesh) {
                    if (firstPrecomputed == lastPrecomputed) {
                        found = BSPrecomputedNavmeshInfoPathUtils::MergePaths(pathFromStart, pathFromGoal, a_path);
                    } else {
                        const BSTArray<const BSNavmeshInfo*>* const middle = g_precomputedPathMap33508f8->GetPrecomputedPath(firstPrecomputed, lastPrecomputed);
                        found = middle != nullptr;
                        if (found) {
                            found = BSPrecomputedNavmeshInfoPathUtils::MergePaths(pathFromStart, *middle, pathFromGoal, a_path);
                        }
                    }
                } else {
                    found = BSPrecomputedNavmeshInfoPathUtils::ReversePath(pathFromGoal, a_path);
                }
            }
        }
    }
    return found;
}
