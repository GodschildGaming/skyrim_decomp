// Source exposure: mixed (the pinned image listing; names from the 2013 linker map).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkReferencedObjectLock__s_lockedAll: SYMBOLS(tesv-2013-map); identified by its uses
#pragma once
#include "hkThreadLocalData.h"

// Marks the thread that holds the lock over all referenced objects. The lock and unlock functions of that
// class set and clear a fixed mark in it.
extern hkThreadLocalData<unsigned int> hkReferencedObjectLock__s_lockedAll;
