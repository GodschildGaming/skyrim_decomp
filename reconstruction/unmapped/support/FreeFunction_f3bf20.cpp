// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xf3bf20 LoadSphereBV_f3bf20
// CI hash: 0xf3bf20 ?LoadSphereBV_f3bf20@@YAPEAVNiSphereBV_f3bf20@@AEAVBSStream@@@Z
// Adapted bodies: none
#include "FreeFunction_f3bf20.h"

// Reads three points and three numbers, and makes a sphere from the first point and the last number.
NiSphereBV_f3bf20* LoadSphereBV_f3bf20(BSStream& a_stream)
{
    NiPoint3_f3bf20 center;
    NiPoint3_f3bf20 secondPoint;
    NiPoint3_f3bf20 thirdPoint;
    center.LoadBinary(a_stream);
    secondPoint.LoadBinary(a_stream);
    thirdPoint.LoadBinary(a_stream);

    float firstNumber;
    float secondNumber;
    float radius;
    a_stream.iStr->Read(reinterpret_cast<std::uint32_t*>(&firstNumber));
    a_stream.iStr->Read(reinterpret_cast<std::uint32_t*>(&secondNumber));
    a_stream.iStr->Read(reinterpret_cast<std::uint32_t*>(&radius));

    return new NiSphereBV_f3bf20(center, radius);
}
