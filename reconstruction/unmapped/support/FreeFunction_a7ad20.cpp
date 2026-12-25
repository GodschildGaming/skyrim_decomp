// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written as a twin of the merged 0xa7aca0 (unmapped/support/FreeFunction_a7aca0); another function moves records of the same shape.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa7ad20 Functiona7ad20
// CI hash: 0xa7ad20 ?Functiona7ad20@@YAPEAURecorda7ad20@@PEAU1@00@Z
// Adapted bodies: Functiona7ad20, from its twin Functiona7aca0 (unmapped/support/FreeFunction_a7aca0.cpp).
#include "FreeFunction_a7ad20.h"

// Moves records into uninitialized storage and returns the end of the new range.
Recorda7ad20* Functiona7ad20(Recorda7ad20* a_first, Recorda7ad20* a_end, Recorda7ad20* a_output)
{
    return std::uninitialized_copy(std::make_move_iterator(a_first), std::make_move_iterator(a_end), a_output);
}
