// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb89320 Functionb89320
// CI hash: 0xb89320 ?Functionb89320@@YAHPEBUSolverInput_b893d0@@@Z
// 0xb8a7d0 Functionb8a7d0
// CI hash: 0xb8a7d0 ?Functionb8a7d0@@YAHPEBUSolverInput_b893d0@@@Z
// Adapted bodies: none.
#include "SolverWorkspace_b893d0.h"

// Measures the buffer that a solver run needs.
std::int32_t Functionb89320(const SolverInput_b893d0* a_input)
{
    SolverWorkspace_b893d0 workspace;
    return Functionb893d0(a_input, nullptr, 0, &workspace);
}

// Measures the buffer that a solver run needs, the same way again.
std::int32_t Functionb8a7d0(const SolverInput_b893d0* a_input)
{
    SolverWorkspace_b893d0 workspace;
    return Functionb893d0(a_input, nullptr, 0, &workspace);
}
