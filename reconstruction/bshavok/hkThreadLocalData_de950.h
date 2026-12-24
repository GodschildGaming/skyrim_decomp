// Source exposure: mixed (the pinned image listing; names from the 2013 linker map).
// Code origin: written from the pinned image listing after the unit of 0xcaf00, which has the same form.
// SPDX-License-Identifier: CC0-1.0
// hkThreadNumber: SYMBOLS(tesv-2013-map); identified by its uses
#pragma once
#include "hkThreadLocalData.h"

// The number of each worker thread. The thread start functions store the number of their thread in it.
extern hkThreadLocalData<int> hkThreadNumber;
