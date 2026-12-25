// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_2_f5.cpp:8
// 0x11ee200 EditorNavMeshBounds::ComputeVertCollapseBoundsAreaDelta
// CI hash: 0x11ee200 ?ComputeVertCollapseBoundsAreaDelta@EditorNavMeshBounds@@AEBAMPEBUEditorNavMeshBoundsVertex@@0@Z
// Adapted bodies: EditorNavMeshBounds::ComputeVertCollapseBoundsAreaDelta follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "EditorNavMeshBounds_11ee200.h"

#include <cfloat>
#include <cmath>

// Computes how much area the bounds gain when one corner moves onto another one.
// The result is -FLT_MAX when a triangle would flip over or miss the old corner by more than the allowed height.
float EditorNavMeshBounds::ComputeVertCollapseBoundsAreaDelta(const EditorNavMeshBoundsVertex* a_vertToCollapse, const EditorNavMeshBoundsVertex* a_vertToCollapseTo) const
{
    constexpr std::uint32_t kNotFound = 0xFFFFFFFF;
    constexpr float kMaxHeight = 180.0f;

    PathingScrapArray<EditorNavMeshBoundsTriangle*> modified;
    CopyTriangles(a_vertToCollapse->triangles, modified);

    float area = 0.0f;
    for (std::uint32_t i = 0; i < modified.size; ++i) {
        const EditorNavMeshBoundsTriangle* triangle = modified.Items()[i];
        area += TriangleArea(triangle->vertices[0]->position, triangle->vertices[1]->position, triangle->vertices[2]->position);
    }

    // The triangles that both corners share vanish.
    for (std::uint32_t i = 0; i < a_vertToCollapseTo->triangles.size; ++i) {
        EditorNavMeshBoundsTriangle* const* shared = a_vertToCollapseTo->triangles.Items();
        std::uint32_t found = kNotFound;
        for (std::uint32_t j = 0; j < modified.size && found == kNotFound; ++j) {
            if (modified.Items()[j] == shared[i]) {
                found = j;
            }
        }
        if (found != kNotFound) {
            modified.RemoveAt(found);
        }
    }

    area = -area;
    for (std::uint32_t i = 0; i < modified.size && area != -FLT_MAX; ++i) {
        NiPoint3 normal(0.0f, 0.0f, 0.0f);
        const EditorNavMeshBoundsTriangle* triangle = modified.Items()[i];
        const EditorNavMeshBoundsVertex* vert0 = triangle->vertices[0];
        if (vert0 == a_vertToCollapse) {
            vert0 = a_vertToCollapseTo;
        }
        const EditorNavMeshBoundsVertex* vert1 = triangle->vertices[1];
        if (vert1 == a_vertToCollapse) {
            vert1 = a_vertToCollapseTo;
        }
        const EditorNavMeshBoundsVertex* vert2 = triangle->vertices[2];
        if (vert2 == a_vertToCollapse) {
            vert2 = a_vertToCollapseTo;
        }

        float newArea;
        TriangleNormalAndArea(vert0->position, vert1->position, vert2->position, &normal, &newArea);
        float height = 0.0f;
        if (normal.z < 0.0f) {
            area = -FLT_MAX;
        } else if (TriangleContains(vert0->position, vert1->position, vert2->position, a_vertToCollapse->position, height, FLT_MAX, FLT_MAX) && std::fabs(height) > kMaxHeight) {
            area = -FLT_MAX;
        } else {
            area += newArea;
        }
    }
    return area;
}
