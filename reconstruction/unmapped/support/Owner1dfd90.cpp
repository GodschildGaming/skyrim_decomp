// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0xa7c040.
// SPDX-License-Identifier: CC0-1.0
// 0x1dfd90 Owner1dfd90::~Owner1dfd90
// CI hash: 0x1dfd90 ??1Owner1dfd90@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0xa7c040 (unmapped/wrappers/FreeFunction_a7c040)
#include "Owner1dfd90.h"

// Deletes the item the object owns.
Owner1dfd90::~Owner1dfd90()
{
    delete item;
}
