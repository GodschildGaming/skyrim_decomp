// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5337e0 Function5337e0
// Adapted bodies: none.
#include "FreeFunction_5337e0.h"

// Write the section header and record count followed by each record.
void Function5337e0(Owner_5337e0* owner, void* stream)
{
    writeHeader_5337e0(stream, section_5337e0, 4, 4, 0);
    auto* records = &owner->records;
    unsigned count = records ? owner->records.count : 0;
    writeCount_5337e0(stream, count);
    for (unsigned i = 0; i < count; ++i)
        writeRecord_5337e0(&records->data[i], stream);
}
