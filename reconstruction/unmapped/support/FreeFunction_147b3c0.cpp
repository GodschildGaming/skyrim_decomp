// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the handle and its record are from the merged header FreeFunction_147b3e0.h in unmapped/support
// SPDX-License-Identifier: CC0-1.0
// 0x147b3c0 Function147b3c0
// 0x1485970 Function1485970
// Adapted bodies: none
#include "FreeFunction_147b3c0.h"

// Reports whether the record behind the handle is absent or has its first flag set.
bool Function147b3c0(const Owner147b3e0* a_handle)
{
    const Entry147b3e0* const record = a_handle->unk00->unk00;
    return record == nullptr || record->unk1D0;
}

// Reports whether the object behind the handle is present and has its flag set.
bool Function1485970(const Handle1485970* a_handle)
{
    const Target1485970* const object = a_handle->holder->target;
    return object != nullptr && object->flag1268;
}
