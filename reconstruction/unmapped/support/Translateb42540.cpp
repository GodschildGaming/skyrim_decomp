// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xb42540 Translateb42540::GetFirstVertexb42540
// CI hash: 0xb42540 ?GetFirstVertexb42540@Translateb42540@@QEBAXAEAT__m128@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Translateb42540.h"

// Returns the first vertex of the child, moved by the translation.
void Translateb42540::GetFirstVertexb42540(__m128& a_vertex) const
{
    child->GetFirstVertexb42540(a_vertex);
    a_vertex = _mm_add_ps(translation, a_vertex);  // the vector type has no operators
}
