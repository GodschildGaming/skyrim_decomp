// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class, the point and the visitor base come from the merged unit skyrim_shared/pathfinding/Pathing_11be010.h.
// SPDX-License-Identifier: CC0-1.0
// Pathing_11be740, Pathing_11be740::Function11be740, NavmeshPointer11be740, NavmeshPointer11be740::navmesh, Function11c4560: GUESS(low)
// TriangleFilter11be740, a_navmesh, a_point, a_radius, a_visitor: GUESS(low)
#pragma once

#include <cstdint>

#include "../../unmapped/wrappers/FreeFunction_11c6fd0.h"
#include "Pathing_11be010.h"

using TriangleFilter11be740 = bool (*)(void*, void*, std::int32_t, const Table11c6fd0*);

// guess: a smart pointer to the navmesh to search.
struct NavmeshPointer11be740
{
    void* navmesh;  // 00
};

// Callee at 0x11c4560, declared only.
bool Function11c4560(TriangleFilter11be740 a_filter, const NavmeshPointer11be740& a_navmesh, const Point3& a_point, float a_radius, VisitorBase* a_visitor);

// The merged Pathing lacks this method.
class Pathing_11be740 : public Pathing
{
public:
    bool Function11be740(const NavmeshPointer11be740& a_navmesh, const Point3& a_point, float a_radius, VisitorBase* a_visitor);  // compared: 0x11be740
};
