// Source exposure: mixed (the pinned image listing; names from the 2013 linker map).
// Code origin: written from the pinned image listing after the unit of 0xcaf00, which has the same form.
// SPDX-License-Identifier: CC0-1.0
// hkMemoryRouter__s_memoryRouter: SYMBOLS(tesv-2013-map); identified by its uses
// hkMemoryRouter: SYMBOLS(tesv-2013-map)
#pragma once
#include "hkThreadLocalData.h"

struct hkMemoryRouter;

// The memory router of each thread. The map has it as the static member s_memoryRouter of hkMemoryRouter; it is
// a global here because the hkMemoryRouter declarations on main have no such member. Merged units read the same
// slot as g_hkMemoryRouterTlsSlot.
extern hkThreadLocalData<hkMemoryRouter*> hkMemoryRouter__s_memoryRouter;
