// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function55af90, Array55af90, Owner55af90, State55af90, clear55af90, data, capacity, count, prefix, active, notify, slots, first, second, owner, index, weight, reserved, reserved2, reset55af90: GUESS(low)
#pragma once

#include <cstdint>

struct Array55af90;
extern "C" void clear55af90(Array55af90* array);

struct Array55af90 {
    void* data;
    std::uint64_t capacity;
    unsigned count;

    void reset55af90(bool release)
    {
        if (data) {
            if (release)
                clear55af90(this);
            count = 0;
        }
    }
};

struct Owner55af90 {
    struct {
        void (*slots[61])();
        void (*notify)(Owner55af90*, unsigned);
    }* slots;
    std::uint8_t prefix[0x168];
    unsigned active;
};

struct State55af90 {
    std::uint8_t prefix[0x30];
    Array55af90 first;
    Array55af90 second;
    Owner55af90* owner;
    std::uint64_t reserved;
    unsigned index;
    unsigned reserved2;
    float weight;
};

void Function55af90(State55af90* state, bool release);
