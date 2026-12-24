// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Record_d3d850: GUESS(low); that it is the record copied by the neighbouring function 0xd3d7f0 is a guess from the layout
#pragma once

#include "FreeFunction_d3d7f0.h"

// The merged record of 0xd3d7f0 with its default constructor.
struct Record_d3d850 : Record_d3d7f0
{
    Record_d3d850();  // compared: 0xd3d850
};
