// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Stepper_eac030::Start.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xeac030 Stepper_eac030::Start
// CI hash: 0xeac030 ?Start@Stepper_eac030@@QEAAXPEBUSegment_eac030@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_d_o2.cpp:268
// Adapted bodies: Stepper_eac030::Start.
#include "Stepper_eac030.h"

// A segment without steps is ignored.
void Stepper_eac030::Start(const Segment_eac030* a_segment)
{
    if (a_segment->steps == 0 || a_segment->count == 0) {
        return;
    }
    valid = 1;
    fromX = static_cast<float>(a_segment->startX);
    fromY = static_cast<float>(a_segment->startY);
    fromZ = static_cast<float>(a_segment->startZ);
    stepX = StepLength_eac030(a_segment->endX - a_segment->startX, a_segment->steps);
    stepY = StepLength_eac030(a_segment->endY - a_segment->startY, a_segment->steps);
    stepZ = StepLength_eac030(a_segment->endZ - a_segment->startZ, a_segment->steps);
    weight = 1.0f;
    active = 1;
    lifetime = 250;
    rangeX = stepX * 6.0f;
    rangeY = stepY * 6.0f;
    rangeZ = stepZ * 6.0f;
    spreadX = stepX * stepX;
    spreadX += spreadX;
    spreadY = stepY * stepY;
    spreadY += spreadY;
    spreadZ = stepZ * stepZ;
    spreadZ += spreadZ;
}
