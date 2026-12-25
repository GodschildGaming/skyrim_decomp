// Source exposure: mixed (the pinned image listing; names from the included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x1290b50 OperationOwner1290b50<Operation1290b50>::~OperationOwner1290b50
// 0x13868d0 OperationOwner1290b50<Operation1309010>::~OperationOwner1290b50
// CI hash: 0x1290b50 ??1?$OperationOwner1290b50@VOperation1290b50@@@@QEAA@XZ
// CI hash: 0x13868d0 ??1?$OperationOwner1290b50@VOperation1309010@@@@QEAA@XZ
// Adapted bodies: none in this file; the included header names its own
#include "OperationOwner1290b50_1290b50.h"

// Lets go of an operation whose detaching function is in slot 0x4.
template OperationOwner1290b50<Operation1290b50>::~OperationOwner1290b50();

// Lets go of an operation whose detaching function is in slot 0x7, as in the merged 0x1309010. Whether it is the same
// class of operation is not known.
template OperationOwner1290b50<Operation1309010>::~OperationOwner1290b50();
