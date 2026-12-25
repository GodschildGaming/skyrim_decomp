// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkgpMesh_1140160::isClosedManifold.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1140160 hkgpMesh_1140160::isClosedManifold
// CI hash: 0x1140160 ?isClosedManifold@hkgpMesh_1140160@@QEBA_NXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_7_o2.cpp:395
// CrashLogger gives the same name, hkgpMesh::isClosedManifold; the address suffix keeps this partial view apart from other declarations.
// Adapted bodies: hkgpMesh_1140160::isClosedManifold.
#include "hkgpMesh_1140160.h"

// True when every edge of every triangle has a neighbour.
bool hkgpMesh_1140160::isClosedManifold() const
{
    int i;
    for (Triangle* t = m_triangles; t; t = t->m_next) {
        for (i = 0; i < 3; ++i) {
            Edge e(t, i);
            if (!e.isBound())
                return false;
        }
    }
    return true;
}
