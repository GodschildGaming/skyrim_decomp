// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1152ec0 Shape1152ec0::GetAny1152ec0
// CI hash: 0x1152ec0 ?GetAny1152ec0@Shape1152ec0@@UEBAXPEAX00@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Shape1152ec0.h"

// Asks for the result along the first axis.
void Shape1152ec0::GetAny1152ec0(void* a_1, void* a_2, void* a_result) const
{
    const __m128 direction = _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f);  // the vector type has no operators
    GetSupport1152ec0(direction, a_result);
}
