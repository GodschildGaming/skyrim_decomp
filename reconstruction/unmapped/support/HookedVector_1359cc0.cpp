// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the item types are written from the pinned image listing; the vector and its destructor are the template of the merged unit unmapped/support/HookedVector_12735a0, included unchanged.
// SPDX-License-Identifier: CC0-1.0
// 0x1359cc0 HookedVector<ItemAC78>::~HookedVector
// CI hash: 0x1359cc0 ??1?$HookedVector@UItemAC78@@@@QEAA@XZ
// 0x1391140 HookedVector<Item130>::~HookedVector
// CI hash: 0x1391140 ??1?$HookedVector@UItem130@@@@QEAA@XZ
// 0x146f540 HookedVector<Item68>::~HookedVector
// CI hash: 0x146f540 ??1?$HookedVector@UItem68@@@@QEAA@XZ
// Adapted bodies: none in this file; HookedVector::~HookedVector comes from the included header HookedVector_12735a0.h
#include "HookedVector_1359cc0.h"

// Each destroys the items in order, gives the memory back and leaves the vector empty.
template HookedVector<ItemAC78>::~HookedVector();
template HookedVector<Item130>::~HookedVector();
template HookedVector<Item68>::~HookedVector();
