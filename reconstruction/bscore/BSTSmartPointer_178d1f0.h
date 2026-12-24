// Source exposure: mixed (the pinned image listing; community declarations through BSTSmartPointer.h; CrashLogger PDB names).
// Code origin: original; the holder type comes from BSTSmartPointer.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CountedObjectPointer: GUESS(low)
#pragma once

#include "BSTSmartPointer.h"

// The holder of one shared object whose own type is unknown.
using CountedObjectPointer = BSTSmartPointer<CountedObject>;
