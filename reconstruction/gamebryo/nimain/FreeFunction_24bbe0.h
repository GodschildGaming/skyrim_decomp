// Source exposure: mixed (community headers; CrashLogger PDB names through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function24bbe0, node: GUESS(low)
// found, descend, collision, havok, count, child, childNode: GUESS(low)
#pragma once

#include "FreeFunction_6b8be0.h"

#include <cstdint>

// Counts, modulo 256, the nodes under a node, itself included, whose Havok collision object answers yes; such a fade node counts 0 and its children are skipped.
std::uint8_t Function24bbe0(NiNode* node);
