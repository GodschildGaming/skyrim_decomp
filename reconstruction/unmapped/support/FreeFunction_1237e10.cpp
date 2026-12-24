// Source exposure: binary-analysis (the pinned image listing; a matched unit).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1237e10 Function_1237e10
// CI hash: 0x1237e10 ?Function_1237e10@@YAXAEBUNavLocation1237e10@@PEADI@Z
// Adapted bodies: none
#include "FreeFunction_1237e10.h"

// Prints the mesh id (zero without a mesh), the triangle and the coordinates.
void Function_1237e10(const NavLocation1237e10& a_location, char* a_buffer, std::uint32_t a_size)
{
    const std::uint32_t id = a_location.navmesh ? a_location.navmesh->id : 0;
    Unlock118990::Function118990(a_buffer, a_size, gLocationFormat, id, a_location.triangle, a_location.point.x, a_location.point.y, a_location.point.z);
}
