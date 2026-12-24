// Source exposure: mixed (the pinned image listing; community declarations; BipedAnim and its destructor from BipedAnim_217d30.h; CrashLogger PDB names).
// Code origin: original; the holder type comes from BSTSmartPointer.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BipedAnimPointer: GUESS(low)
#pragma once

#include "../../bscore/BSTSmartPointer.h"
#include "BipedAnim_217d30.h"

// The holder of one shared biped.
using BipedAnimPointer = BSTSmartPointer<BipedAnim>;
