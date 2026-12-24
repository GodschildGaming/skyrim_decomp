// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6025a0 Function6025a0
// CI hash: 0x6025a0 ?Function6025a0@@YAPEAURecord6025a0@@PEAU1@IPEBI1@Z
// Adapted bodies: none.
#include "FreeFunction_6025a0.h"

// Store a tag followed by two triples of values.
Record6025a0* Function6025a0(Record6025a0* record, unsigned tag, const unsigned* first, const unsigned* second)
{
    record->tag = tag;
    record->first[0] = first[0];
    record->first[1] = first[1];
    record->first[2] = first[2];
    record->second[0] = second[0];
    record->second[1] = second[1];
    record->second[2] = second[2];
    return record;
}
