// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6f4720, Resource_6f4720, references_6f4720, data_6f4720, State_6f4720, prefix_6f4720, resource_6f4720, unknown_6f4720, count_6f4720, middle_6f4720, active_6f4720, gap_6f4720, pending_6f4720, Owner_6f4720, base_6f4720, state_6f4720, Destroy_6f4720, Release_6f4720: GUESS(low)
#pragma once

#include <cstddef>
#include <intrin.h>

struct Resource_6f4720
{
    long references_6f4720;
    unsigned char data_6f4720[0x44];
};

struct State_6f4720
{
    unsigned char prefix_6f4720[0x360];
    Resource_6f4720* resource_6f4720;
    unsigned unknown_6f4720;
    unsigned count_6f4720;
    unsigned char middle_6f4720[0xe4];
    bool active_6f4720;
    unsigned char gap_6f4720[7];
    bool pending_6f4720;
};

struct Owner_6f4720
{
    unsigned char base_6f4720[0x10];
    State_6f4720* state_6f4720;
};

extern "C" void Destroy_6f4720(Resource_6f4720*);
extern "C" void Release_6f4720(Resource_6f4720*, std::size_t);

void Function6f4720(Owner_6f4720* owner);
