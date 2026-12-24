// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Owner_42b240::~Owner_42b240, Record_42b240, Group_42b240, Owner_42b240, reserved, records, group, values, ReleaseGroup_42b240: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <vector>

struct Record_42b240 {
    char reserved[32];
    ~Record_42b240();
};

struct Group_42b240;
extern "C" void ReleaseGroup_42b240(Group_42b240*);

struct Group_42b240 {
    char reserved[24];
    inline ~Group_42b240()
    {
        ReleaseGroup_42b240(this);
    }
};

struct Owner_42b240 {
    void* reserved;
    Record_42b240 records[4];
    Group_42b240 group;
    std::vector<unsigned char> values;
    ~Owner_42b240();  // compared: 0x42b240
};
