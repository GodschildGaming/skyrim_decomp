// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and the bodies named below).
// Code origin: original reconstruction from the pinned image listing; the matrix product is adapted from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// 0xede280 NiMatrix3::SetEulerAnglesXYZ
// CI hash: 0xede280 ?SetEulerAnglesXYZ@NiMatrix3@@QEAAXMMM@Z
// 0xede3e0 NiMatrix3::SetEulerAnglesXZY
// CI hash: 0xede3e0 ?SetEulerAnglesXZY@NiMatrix3@@QEAAXMMM@Z
// 0xede540 NiMatrix3::SetEulerAnglesYXZ
// CI hash: 0xede540 ?SetEulerAnglesYXZ@NiMatrix3@@QEAAXMMM@Z
// 0xede6a0 NiMatrix3::SetEulerAnglesYZX
// CI hash: 0xede6a0 ?SetEulerAnglesYZX@NiMatrix3@@QEAAXMMM@Z
// 0xede800 NiMatrix3::SetEulerAnglesZYX
// CI hash: 0xede800 ?SetEulerAnglesZYX@NiMatrix3@@QEAAXMMM@Z
// 0xedf900 NiMatrix3::SetEulerAnglesZXY
// CI hash: 0xedf900 ?SetEulerAnglesZXY@NiMatrix3@@QEAAXMMM@Z
// Adapted bodies: NiMatrix3::operator* (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiMatrix3.cpp, MIT)
#include "NiMatrix3_ede280.h"

// Multiplies the three rotations in the order X, Y, Z.
void NiMatrix3::SetEulerAnglesXYZ(float a_x, float a_y, float a_z)
{
    NiMatrix3 x;
    x.SetRotationX(a_x);
    NiMatrix3 y;
    y.SetRotationY(a_y);
    NiMatrix3 z;
    z.SetRotationZ(a_z);
    *this = x * (y * z);
}

// Multiplies the three rotations in the order X, Z, Y.
void NiMatrix3::SetEulerAnglesXZY(float a_x, float a_z, float a_y)
{
    NiMatrix3 x;
    x.SetRotationX(a_x);
    NiMatrix3 y;
    y.SetRotationY(a_y);
    NiMatrix3 z;
    z.SetRotationZ(a_z);
    *this = x * (z * y);
}

// Multiplies the three rotations in the order Y, X, Z.
void NiMatrix3::SetEulerAnglesYXZ(float a_y, float a_x, float a_z)
{
    NiMatrix3 x;
    x.SetRotationX(a_x);
    NiMatrix3 y;
    y.SetRotationY(a_y);
    NiMatrix3 z;
    z.SetRotationZ(a_z);
    *this = y * (x * z);
}

// Multiplies the three rotations in the order Y, Z, X.
void NiMatrix3::SetEulerAnglesYZX(float a_y, float a_z, float a_x)
{
    NiMatrix3 x;
    x.SetRotationX(a_x);
    NiMatrix3 y;
    y.SetRotationY(a_y);
    NiMatrix3 z;
    z.SetRotationZ(a_z);
    *this = y * (z * x);
}

// Multiplies the three rotations in the order Z, Y, X.
void NiMatrix3::SetEulerAnglesZYX(float a_z, float a_y, float a_x)
{
    NiMatrix3 x;
    x.SetRotationX(a_x);
    NiMatrix3 y;
    y.SetRotationY(a_y);
    NiMatrix3 z;
    z.SetRotationZ(a_z);
    *this = z * (y * x);
}

// Multiplies the three rotations in the order Z, X, Y.
void NiMatrix3::SetEulerAnglesZXY(float a_z, float a_x, float a_y)
{
    NiMatrix3 x;
    x.SetRotationX(a_x);
    NiMatrix3 y;
    y.SetRotationY(a_y);
    NiMatrix3 z;
    z.SetRotationZ(a_z);
    *this = z * (x * y);
}
