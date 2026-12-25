// Source exposure: mixed (the pinned image listing; through BSTSmartPointer.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the array and its destructor come from PairArray_58eb10.h, the smart pointer from BSTSmartPointer.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x9ec2a0 PairArray<BSTSmartPointer<RefObject9ec2a0>>::~PairArray
// CI hash: 0x9ec2a0 ??1?$PairArray@V?$BSTSmartPointer@VRefObject9ec2a0@@@@@@QEAA@XZ
// Adapted bodies: none; the compared body is the template body of reconstruction/bscore/PairArray_58eb10.h.
#include "RefObject9ec2a0.h"

// Releases the shared objects, then gives the storage back.
template PairArray<BSTSmartPointer<RefObject9ec2a0>>::~PairArray();
