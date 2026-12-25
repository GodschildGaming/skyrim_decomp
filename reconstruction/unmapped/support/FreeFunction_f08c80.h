// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf08c80, Functionf08d00, Record_f08c80, Callback_f08c80, gCallback_f08c80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Record_f08c80 {
    void* base00;
    std::uint8_t unk08[0x04];
    std::uint32_t count0c;
};
static_assert(offsetof(Record_f08c80, count0c) == 0x0c, "Record_f08c80::count0c offset");

using Callback_f08c80 = void (*)(void*);

extern void (*gCallback_f08c80)(void* a_base, std::uint32_t a_count, std::uint32_t a_stride,
                                Callback_f08c80 a_fn);

void Functionf08d00(void* a_item);
void Functionf08c80(const Record_f08c80* a_record);
