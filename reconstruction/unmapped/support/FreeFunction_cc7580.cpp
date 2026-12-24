// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcc7580 Functioncc7580
// Adapted bodies: none.
#include "FreeFunction_cc7580.h"

// Locate the segment containing the index and forward its local index.
void Functioncc7580(Sequence_cc7580* sequence, unsigned index, void* first, void* second, void* third)
{
    unsigned start = 0;
    for (int i = 0; i < sequence->count; ++i) {
        Segment_cc7580* segment = sequence->segments[i];
        unsigned size = SegmentSize_cc7580(segment);
        if (index < start + size) {
            VisitSegment_cc7580(segment, index - start, first, second, third);
            return;
        }
        start += size;
    }
}
