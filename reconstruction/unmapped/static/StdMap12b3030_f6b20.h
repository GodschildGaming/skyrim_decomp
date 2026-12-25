// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// NumberMap_f6b20: GUESS(low) STANDIN
// g_map33516e8: GUESS(low) STANDIN; named after its address
// StdMap12b3030: from std/StdMap12b3030.h, labelled there; a stand-in for two eight-byte element types
#pragma once

#include "../../std/StdMap12b3030.h"

using NumberMap_f6b20 = std::map<StdMap12b3030, StdMap12b3030>;

extern NumberMap_f6b20 g_map33516e8;  // data at 0x33516e8
