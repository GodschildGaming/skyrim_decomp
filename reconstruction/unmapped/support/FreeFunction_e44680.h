// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Data_e44680, memory, size, capacity, Owner_e44680, reserved, detach, Manager_e44680, release, Array_e44680, items, count, Position_e44680, array, index, manager_e44680, reset_e44680, destroy_e44680, shift_e44680, Functione44680, owner, position, data: GUESS(low)
#pragma once

#include <cstddef>

struct Data_e44680 {
    void* memory;
    size_t size;
    size_t capacity;
};

struct Owner_e44680 {
    void* reserved[5];
    void (*detach)(void*, Data_e44680*);
};

struct Manager_e44680 {
    void* reserved[12];
    void (*release)(void*, void*);
};

struct Array_e44680 {
    void** items;
    size_t count;
};

struct Position_e44680 {
    Array_e44680* array;
    long long index;
};

extern "C" {
extern Manager_e44680** manager_e44680;
void reset_e44680(Array_e44680*, Array_e44680*, unsigned);
void destroy_e44680(void**);
void shift_e44680(void*, const void*, size_t);
}

void Functione44680(Owner_e44680** owner, Position_e44680* position, Data_e44680* data);
