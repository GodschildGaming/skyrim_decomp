// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x149bce0 ValueArray_149bce0::~ValueArray_149bce0
// CI hash: 0x149bce0 ??1ValueArray_149bce0@@QEAA@XZ
// Adapted bodies: none.
#include "ValueArray_149bce0.h"

// Destroys the values; the memory belongs to the caller.
ValueArray_149bce0::~ValueArray_149bce0()
{
    for (std::uint32_t i = 0; i < count; ++i) {
        GetValues()[i].~Variable();
    }
}
