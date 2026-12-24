// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class, the point and the visitor base come from the merged unit skyrim_shared/pathfinding/Pathing_11be010.h.
// SPDX-License-Identifier: CC0-1.0
// 0x11be740 Pathing_11be740::Function11be740
// CI hash: 0x11be740 ?Function11be740@Pathing_11be740@@QEAA_NAEBUNavmeshPointer11be740@@AEBUPoint3@@MPEAUVisitorBase@@@Z
// Adapted bodies: none.
#include "Pathing_11be740.h"

// Visits the navmesh triangles around the point, with the edge test at 0x11c6fd0 as the filter.
bool Pathing_11be740::Function11be740(const NavmeshPointer11be740& a_navmesh, const Point3& a_point, float a_radius, VisitorBase* a_visitor)
{
    return Function11c4560(&Function11c6fd0, a_navmesh, a_point, a_radius, a_visitor);
}
