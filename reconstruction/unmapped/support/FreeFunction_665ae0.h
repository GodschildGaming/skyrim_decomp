// Source exposure: mixed (the pinned image listing; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function665ae0, object, collision, node, child, next, kFound665ae0: GUESS(low)
#pragma once

#include <cstdint>

#include "../../gamebryo/nimain/NiAVObject.h"

// Result of a search that has found a physics collision object.
constexpr std::int32_t kFound665ae0 = 1;

// Searches a scene subtree depth first for the first object with a physics collision object.
std::int32_t Function665ae0(NiAVObject* object, bhkNiCollisionObject** collision);
