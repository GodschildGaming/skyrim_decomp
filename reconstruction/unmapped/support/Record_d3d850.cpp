// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd3d850 Record_d3d850::Record_d3d850
// CI hash: 0xd3d850 ??0Record_d3d850@@QEAA@XZ
// Adapted bodies: none
#include "Record_d3d850.h"

// Starts as an empty record without a resource.
Record_d3d850::Record_d3d850()
{
    second = 0;
    resource = nullptr;
    first = 0;
}
