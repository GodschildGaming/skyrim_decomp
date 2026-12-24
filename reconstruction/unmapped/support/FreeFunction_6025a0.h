// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6025a0, Record6025a0, tag, first, second: GUESS(low)
#pragma once

struct Record6025a0 {
    unsigned tag;
    unsigned first[3];
    unsigned second[3];
};

Record6025a0* Function6025a0(Record6025a0* record, unsigned tag, const unsigned* first, const unsigned* second);
