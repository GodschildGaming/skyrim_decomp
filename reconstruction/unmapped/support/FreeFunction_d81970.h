// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond81970, EntryTarget_d81970, Handle_d81970, Array_d81970, Helper_d07fb0, Helper_d077d0, Reserve_d82030: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EntryTarget_d81970 {
    std::uint8_t unk00;
};

struct Handle_d81970 {
    EntryTarget_d81970* ptr;
};
static_assert(sizeof(Handle_d81970) == 0x08, "Handle_d81970 size mismatch");
static_assert(offsetof(Handle_d81970, ptr) == 0x00, "Handle_d81970::ptr offset mismatch");

struct Array_d81970 {
    Handle_d81970* data;
    std::size_t size;
    std::size_t capacity;
};
static_assert(offsetof(Array_d81970, data) == 0x00, "Array_d81970::data offset mismatch");
static_assert(offsetof(Array_d81970, size) == 0x08, "Array_d81970::size offset mismatch");
static_assert(offsetof(Array_d81970, capacity) == 0x10, "Array_d81970::capacity offset mismatch");

void Helper_d07fb0(EntryTarget_d81970* entry);
void Helper_d077d0(EntryTarget_d81970* entry);
void Reserve_d82030(Array_d81970* self, const Array_d81970* owner, std::size_t newCapacity);
void Functiond81970(Array_d81970* self, const Handle_d81970* value);
