// Source exposure: mixed (CrashLogger PDB names; type names in the pinned image; the pinned image listing).
// Code origin: the values are those of the included ArrayValue1457a60.h, whose classes follow unmapped/support/TextValue1409520.h of the open pull request 4172 (commit 718529bc42, same contributor, CC0-1.0); checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: MoveToHeap, from TextValue1409520 of pull request 4172 at 718529bc42 (same contributor, CC0-1.0)
// a_object, ConditionalCallAt14579f0: GUESS(low); the name of the merged ConditionalVirtualCall.h, declared here for ValueBase1409e20 because the pointer that keeps it needs that parameter type
// ArrayValue1457a60, ByteArrayValue1457a60, ValueBase1409e20: GUESS(low) STANDIN; declared in the included ArrayValue1457a60.h
#pragma once

#include "ArrayValue1457a60.h"

// compared: 0x14595e0, a member of the class in ArrayValue1457a60.h

extern "C" void ConditionalCallAt14579f0(ValueBase1409e20* a_object);  // callee at 0x14579f0: destroys the value and gives its memory back
