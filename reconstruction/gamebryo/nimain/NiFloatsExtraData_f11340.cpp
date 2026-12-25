// Source exposure: mixed (community method name; pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf11340 NiFloatsExtraData::LoadBinary
// Adapted bodies: none
#include "NiFloatsExtraData_f11340.h"

// Loads base extra-data fields, reads the float count, and allocates and reads the float array.
void NiFloatsExtraData::LoadBinary(NiStreamReader& stream)
{
    NiExtraDataBase::LoadBinary(stream);

    stream.istr298->ReadElements(&size18, 1);
    if (size18 != 0) {
        data20 = static_cast<float*>(AllocFloatArray(static_cast<std::size_t>(size18) * sizeof(float)));
        stream.istr298->ReadElements(data20, size18);
    } else {
        data20 = nullptr;
    }
}
