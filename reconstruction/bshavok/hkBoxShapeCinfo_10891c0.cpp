// Source exposure: mixed (community declarations through the included header; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10891c0 hkBoxShapeCinfo::ApplyScale
// 0x10af760 hkCylinderShapeCinfo::ApplyScale
// 0x10b1160 hkPlaneShapeCinfo::ApplyScale
// 0x10b1c00 hkTriangleShapeCinfo::ApplyScale
// 0x10b35c0 hkTransformShapeCinfo::ApplyScale
// CI hash: 0x10891c0 ?ApplyScale@hkBoxShapeCinfo@@QEAAXM@Z
// CI hash: 0x10af760 ?ApplyScale@hkCylinderShapeCinfo@@QEAAXM@Z
// CI hash: 0x10b1160 ?ApplyScale@hkPlaneShapeCinfo@@QEAAXM@Z
// CI hash: 0x10b1c00 ?ApplyScale@hkTriangleShapeCinfo@@QEAAXM@Z
// CI hash: 0x10b35c0 ?ApplyScale@hkTransformShapeCinfo@@QEAAXM@Z
// Adapted bodies: none
#include "hkBoxShapeCinfo_10891c0.h"

// Scales the half extents of the box.
void hkBoxShapeCinfo::ApplyScale(float a_scale)
{
    halfExtents.Mul(a_scale);
}

// Scales both end points of the axis and the radius.
void hkCylinderShapeCinfo::ApplyScale(float a_scale)
{
    vertexA.Mul(a_scale);
    vertexB.Mul(a_scale);
    radius *= a_scale;
}

// Scales the last two vectors of the record; the first one keeps its value.
void hkPlaneShapeCinfo::ApplyScale(float a_scale)
{
    center.Mul(a_scale);
    halfExtents.Mul(a_scale);
}

// Scales the three corners.
void hkTriangleShapeCinfo::ApplyScale(float a_scale)
{
    vertexA.Mul(a_scale);
    vertexB.Mul(a_scale);
    vertexC.Mul(a_scale);
}

// Scales the translation; the rotation does not depend on the unit of length.
void hkTransformShapeCinfo::ApplyScale(float a_scale)
{
    translation.Mul(a_scale);
}
