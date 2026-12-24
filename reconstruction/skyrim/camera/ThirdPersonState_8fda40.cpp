// Source exposure: mixed (community declarations; sibling declarations through another repo unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8fda40 ThirdPersonState::Function8fda40
// CI hash: 0x8fda40 ?Function8fda40@ThirdPersonState@@QEAAXAEAVNiPoint3@f3m_008e2480@@_N@Z
// Adapted bodies: none
#include "ThirdPersonState_8fda40.h"

// Writes the three coordinates of a point.
inline void SetPoint8fda40(f3m_008e2480::NiPoint3& a_point, float a_x, float a_y, float a_z)
{
    a_point.x = a_x;
    a_point.y = a_y;
    a_point.z = a_z;
}

// Returns the stored offset turned by the current camera rotation, optionally without its y part.
void ThirdPersonState::Function8fda40(f3m_008e2480::NiPoint3& a_offset, bool a_flattenY)
{
    UpdateRotation();

    f3m_008e2480::NiQuaternion rotation;
    GetRotation(rotation);
    f3m_008e2480::NiMatrix3 matrix;
    rotation.ToRotation(matrix);

    const float(&m)[3][3] = matrix.m_pEntry;
    if (a_flattenY) {
        SetPoint8fda40(a_offset,
            m[0][0] * unk68.x + m[0][2] * unk68.z,
            m[1][0] * unk68.x + m[1][2] * unk68.z,
            m[2][0] * unk68.x + m[2][2] * unk68.z);
    } else {
        SetPoint8fda40(a_offset,
            m[0][0] * unk68.x + m[0][1] * unk68.y + m[0][2] * unk68.z,
            m[1][0] * unk68.x + m[1][1] * unk68.y + m[1][2] * unk68.z,
            m[2][0] * unk68.x + m[2][1] * unk68.y + m[2][2] * unk68.z);
    }
}
