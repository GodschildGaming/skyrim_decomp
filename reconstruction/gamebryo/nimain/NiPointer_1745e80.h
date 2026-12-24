// Source exposure: mixed (the pinned image listing; community and sibling declarations through NiPointer.h).
// Code origin: original; the holder type comes from the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectPointer: GUESS(low)
#pragma once

#include "NiPointer.h"

// A holder of one shared object whose own type is unknown.
using ObjectPointer = NiPointer<NiRefObject>;
