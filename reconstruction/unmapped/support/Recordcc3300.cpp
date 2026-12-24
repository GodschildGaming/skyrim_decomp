// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xcc3300 Recordcc3300::Updatecc3300
// CI hash: 0xcc3300 ?Updatecc3300@Recordcc3300@@QEAAXMM@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-reconstruction.json
#include "Recordcc3300.h"

// Replaces the time when it is the expected one, or resets the time and the vector.
void Recordcc3300::Updatecc3300(float a_expected, float a_time)
{
    if (a_expected == time) {
        time = a_time;
    } else {
        time = -1.0f;
        unk30 = _mm_setzero_ps();  // the vector type has no operators
    }
}
