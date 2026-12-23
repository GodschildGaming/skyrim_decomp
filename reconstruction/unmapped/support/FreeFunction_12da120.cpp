// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12da120 Function12da120
// CI hash: 0x12da120 ?Function12da120@@YAPEAXPEBV?$shared_ptr@X@std@@PEAX11@Z
// Adapted bodies: none.

#include "FreeFunction_12da120.h"

// Allocate storage and transfer a retained copy of the shared handle to the initializer.
void* Function12da120(const std::shared_ptr<void>* source, void* first, void* second, void* third)
{
    void* storage = allocate12da120(0x23040);
    return initialize12da120(storage, *source, first, second, third);
}
