// Source exposure: mixed (the pinned image listing; through hkBool.h, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb97760 Recorderb97760::WriteRecord
// CI hash: 0xb97760 ?WriteRecord@Recorderb97760@@QEAAXUhkBool@@I@Z
// Adapted bodies: none.
#include "Recorderb97760.h"

// Writes the current data, with an id if there is one, to the next free record and moves on to the one after it.
void Recorderb97760::WriteRecord(hkBool a_hasId, std::uint32_t a_id)
{
    Recordb97760* const record = nextRecord;
    record->hasId = a_hasId;
    if (a_hasId) {
        record->id = a_id;
    }
    record->depth = static_cast<std::uint8_t>(depth);
    record->data = data;
    ++nextRecord;
}
