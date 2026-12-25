// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14952c0 SwapNamedEntries14952c0<NamedStateInfo14952c0>
// CI hash: 0x14952c0 ??$SwapNamedEntries14952c0@UNamedStateInfo14952c0@@@@YAXAEAUNamedStateInfo14952c0@@0@Z
// 0x14953e0 SwapNamedEntries14952c0<VariableInfo14953e0>
// CI hash: 0x14953e0 ??$SwapNamedEntries14952c0@UVariableInfo14953e0@@@@YAXAEAUVariableInfo14953e0@@0@Z
// Adapted bodies: none.
#include "FreeFunction_14952c0.h"

// Exchanges two script states.
template void SwapNamedEntries14952c0<NamedStateInfo14952c0>(NamedStateInfo14952c0&, NamedStateInfo14952c0&);

// Exchanges two script variables.
template void SwapNamedEntries14952c0<VariableInfo14953e0>(VariableInfo14953e0&, VariableInfo14953e0&);
