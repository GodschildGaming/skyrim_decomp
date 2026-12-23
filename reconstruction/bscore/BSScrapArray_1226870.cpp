// Source exposure: mixed (2013 map names; the image's run-time type information; community headers; the pinned image listing).
// Code origin: adapted from the merged twin bscore/BSScrapArray_9c5200.cpp; the element types are new.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1226870 BSScrapArray<MovementPlannerAgentReturnDataSmallDelta>::~BSScrapArray
// CI hash: 0x1226870 ??1?$BSScrapArray@VMovementPlannerAgentReturnDataSmallDelta@@@@QEAA@XZ
// Adapted bodies: the compared body is the template destructor in reconstruction/bscore/BSScrapArray_9c5200.h, used unchanged.
#include "BSScrapArray_1226870.h"

// Releases the movement parameters of every answer in the array, then frees the array's storage.
template class BSScrapArray<MovementPlannerAgentReturnDataSmallDelta>;
