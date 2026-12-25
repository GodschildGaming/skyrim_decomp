// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and the bodies named below).
// Code origin: original reconstruction from the pinned image listing; the matrix product is adapted from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMatrix3, NiMatrix3::entry, NiMatrix3::operator*, NiMatrix3::SetEulerAnglesXYZ: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// SetEulerAnglesXZY, SetEulerAnglesYXZ, SetEulerAnglesYZX, SetEulerAnglesZYX, SetEulerAnglesZXY: GUESS(medium) STANDIN; named after SetEulerAnglesXYZ and the order in which each one multiplies
// SetRotationX, SetRotationY, SetRotationZ, SetRows: GUESS(low) STANDIN
#pragma once

#include <cmath>

// A 3 by 3 rotation matrix.
class NiMatrix3
{
public:
    // Each of these sets the matrix from an angle about every axis. The letters give the order of the product,
    // which is also the order of the angles.
    void SetEulerAnglesXYZ(float a_x, float a_y, float a_z);
    void SetEulerAnglesXZY(float a_x, float a_z, float a_y);
    void SetEulerAnglesYXZ(float a_y, float a_x, float a_z);
    void SetEulerAnglesYZX(float a_y, float a_z, float a_x);
    void SetEulerAnglesZYX(float a_z, float a_y, float a_x);
    void SetEulerAnglesZXY(float a_z, float a_x, float a_y);

    // The product of two matrices.
    NiMatrix3 operator*(const NiMatrix3& a_rhs) const
    {
        NiMatrix3 result;
        result.entry[0][0] = entry[0][0] * a_rhs.entry[0][0] + entry[0][1] * a_rhs.entry[1][0] + entry[0][2] * a_rhs.entry[2][0];
        result.entry[1][0] = entry[1][0] * a_rhs.entry[0][0] + entry[1][1] * a_rhs.entry[1][0] + entry[1][2] * a_rhs.entry[2][0];
        result.entry[2][0] = entry[2][0] * a_rhs.entry[0][0] + entry[2][1] * a_rhs.entry[1][0] + entry[2][2] * a_rhs.entry[2][0];
        result.entry[0][1] = entry[0][0] * a_rhs.entry[0][1] + entry[0][1] * a_rhs.entry[1][1] + entry[0][2] * a_rhs.entry[2][1];
        result.entry[1][1] = entry[1][0] * a_rhs.entry[0][1] + entry[1][1] * a_rhs.entry[1][1] + entry[1][2] * a_rhs.entry[2][1];
        result.entry[2][1] = entry[2][0] * a_rhs.entry[0][1] + entry[2][1] * a_rhs.entry[1][1] + entry[2][2] * a_rhs.entry[2][1];
        result.entry[0][2] = entry[0][0] * a_rhs.entry[0][2] + entry[0][1] * a_rhs.entry[1][2] + entry[0][2] * a_rhs.entry[2][2];
        result.entry[1][2] = entry[1][0] * a_rhs.entry[0][2] + entry[1][1] * a_rhs.entry[1][2] + entry[1][2] * a_rhs.entry[2][2];
        result.entry[2][2] = entry[2][0] * a_rhs.entry[0][2] + entry[2][1] * a_rhs.entry[1][2] + entry[2][2] * a_rhs.entry[2][2];
        return result;
    }

    float entry[3][3];  // 00

private:
    // Sets all nine numbers, row by row.
    void SetRows(float a_00, float a_01, float a_02, float a_10, float a_11, float a_12, float a_20, float a_21, float a_22)
    {
        entry[0][0] = a_00;
        entry[0][1] = a_01;
        entry[0][2] = a_02;
        entry[1][0] = a_10;
        entry[1][1] = a_11;
        entry[1][2] = a_12;
        entry[2][0] = a_20;
        entry[2][1] = a_21;
        entry[2][2] = a_22;
    }

    // Makes this a rotation about the X axis.
    void SetRotationX(float a_angle)
    {
        const float sine = std::sin(a_angle);
        const float cosine = std::cos(a_angle);
        SetRows(1.0f, 0.0f, 0.0f, 0.0f, cosine, sine, 0.0f, -sine, cosine);
    }

    // Makes this a rotation about the Y axis.
    void SetRotationY(float a_angle)
    {
        const float sine = std::sin(a_angle);
        const float cosine = std::cos(a_angle);
        SetRows(cosine, 0.0f, -sine, 0.0f, 1.0f, 0.0f, sine, 0.0f, cosine);
    }

    // Makes this a rotation about the Z axis.
    void SetRotationZ(float a_angle)
    {
        const float sine = std::sin(a_angle);
        const float cosine = std::cos(a_angle);
        SetRows(cosine, sine, 0.0f, -sine, cosine, 0.0f, 0.0f, 0.0f, 1.0f);
    }
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");
