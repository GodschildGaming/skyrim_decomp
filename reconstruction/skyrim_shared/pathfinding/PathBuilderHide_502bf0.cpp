// Source exposure: mixed (the pinned image listing and its run-time type information; the Fallout 4 decompilation; community declarations).
// 0x502bf0 PathBuilderHide::PathBuilderHidePath::BuildPath
// CI hash: 0x502bf0 ?BuildPath@PathBuilderHidePath@PathBuilderHide@@QEBA_NAEBV?$BSTSmartPointer@VBSPathingRequest@@@@V?$BSTSmartPointer@VBSPathingSolution@@@@@Z
// Code origin: adapted from the Fallout 4 sibling bodies named below (CC0-1.0); layouts are from the pinned image listing.
// Adapted bodies: BuildPath and BuildHidePath, momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// SPDX-License-Identifier: CC0-1.0
// PathBuilderHide, PathBuilderHidePath: EXE_RTTI
// BuildHidePath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BuildPath: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407a0000_4_f4.cpp:338
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407a0000_4_f4.cpp:232
#include "PathBuilderHide_502bf0.h"

// Builds a hide path when the request is a hide request.
bool PathBuilderHide::PathBuilderHidePath::BuildPath(const BSTSmartPointer<BSPathingRequest>& a_request,
    BSTSmartPointer<BSPathingSolution> a_solution) const
{
    bool built;
    if (a_request.ptr && a_request->GetType() == PathingRequestHide::GetStaticType()) {
        BSTSmartPointer<PathingRequestHide> hideRequest(static_cast<PathingRequestHide*>(a_request.ptr));
        built = BuildHidePath(hideRequest, a_solution);
    } else {
        built = false;
    }
    return built;
}

// callee at 0x502ce0; this body is not compared and does not match yet.
// Searches the loaded navmeshes for a hiding place and builds the path from the start to it.
bool PathBuilderHide::BuildHidePath(const BSTSmartPointer<PathingRequestHide>& a_request,
    const BSTSmartPointer<BSPathingSolution>& a_solution)
{
    bool result = false;
    if (a_request->start.ResolveToClosestNavmesh()) {
        BSTSmartPointer<BSNavmesh> startNavmesh;
        std::uint16_t startTriangle = 0xFFFF;
        if (a_request->start.GetNavMeshAndTriangle(startNavmesh, startTriangle)) {
            BSFastNavmeshTriLocation startNode;
            startNode.navmesh = startNavmesh.ptr;
            startNode.triangle = startTriangle;
            NiPoint3 startLocation(a_request->start.location);

            ExpiredNavmeshesAutoReadLock lock;
            BSScrapArray<const BSNavmeshInfo*> loadedMeshes;
            g_pathing->GetLoadedMeshes(loadedMeshes);
            BSScrapArray<NavmeshLink> ignored;
            NavMeshSearchHide search(*a_request.ptr, loadedMeshes, ignored);
            BSScrapArray<BSFastNavmeshTriLocation> nodes(32);
            BSScrapArray<NavmeshLink> links(32);
            if (search.Search(startNode, nodes, links)) {
                // The path ends in the middle of the last triangle.
                const BSFastNavmeshTriLocation& last = nodes.Back();
                BSNavmesh* endNavmesh = last.navmesh;
                const BSNavmeshTriangle& endTriangle = last.GetTriangle();
                NiPoint3 endLocation(endNavmesh->vertices[endTriangle.vertices[0]]);
                for (int corner = 1; corner < 3; ++corner) {
                    endLocation += endNavmesh->vertices[endTriangle.vertices[corner]];
                }
                endLocation *= 0.333333f;

                a_solution->AddVirtualNode(startLocation, startNode.navmesh->GetNavmeshInfo());
                a_solution->AddVirtualNode(endLocation, endNavmesh->GetNavmeshInfo());
                a_solution->SetLoadedVirtualNodeIndices(0, 1);

                BSPathSmootherRayCastParams params;
                a_request->ReadSettings(params);
                PathSmootherRayCastUseTrianglePath smoother(nodes, params);
                result = g_pathing->BuildSmoothedPath(*a_request.ptr, *a_solution.ptr, smoother, startLocation, endLocation, nodes, links);
            }
        }
    }
    return result;
}
