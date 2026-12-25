// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x139b090 HookedVector<Item68>::Change
// 0x139b140 HookedVector<Item130>::Change
// 0x1402290 HookedVector<Item38>::Change
// 0x1416f50 HookedVector<Owner12fad10>::Change
// 0x144c3d0 HookedVector<DataA144c4a0>::Change
// Adapted bodies: none.
#include "HookedVector_139b090.h"

// Each destroys the items the array has, gives their memory back and takes over new memory.
template void HookedVector<Item68>::Change(Item68*, std::size_t, std::size_t);
template void HookedVector<Item130>::Change(Item130*, std::size_t, std::size_t);
template void HookedVector<Item38>::Change(Item38*, std::size_t, std::size_t);
template void HookedVector<Owner12fad10>::Change(Owner12fad10*, std::size_t, std::size_t);
template void HookedVector<DataA144c4a0>::Change(DataA144c4a0*, std::size_t, std::size_t);
