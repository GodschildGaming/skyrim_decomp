// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncc7580, Segment_cc7580, Sequence_cc7580, SegmentSize_cc7580, VisitSegment_cc7580: GUESS(low)
// unknown00, segments, count: GUESS(low)
#pragma once

struct Segment_cc7580;
struct Sequence_cc7580 {
    char unknown00[0x18];
    Segment_cc7580** segments;
    int count;
};

extern "C" unsigned SegmentSize_cc7580(Segment_cc7580*);
extern "C" void VisitSegment_cc7580(Segment_cc7580*, unsigned, void*, void*, void*);

void Functioncc7580(Sequence_cc7580* sequence, unsigned index, void* first, void* second, void* third);  // compared: 0xcc7580
