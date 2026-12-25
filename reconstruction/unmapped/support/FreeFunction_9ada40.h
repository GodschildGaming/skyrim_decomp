// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9ada40, Request9ada40, g_service21a36e0, Submit9e12d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Request9ada40
{
    std::uint8_t unk00[0x08];  // 0x00
    void* arg08;               // 0x08
    std::uint32_t count10;     // 0x10
    std::uint32_t unk14;       // 0x14
    std::uint8_t payload18;    // 0x18
};
static_assert(offsetof(Request9ada40, arg08) == 0x08, "arg08 offset");
static_assert(offsetof(Request9ada40, count10) == 0x10, "count10 offset");
static_assert(offsetof(Request9ada40, payload18) == 0x18, "payload18 offset");

extern void* g_service21a36e0;

void Submit9e12d0(void* a_service, void* a_arg, std::uint32_t a_count, void* a_payload);  // 0x9e12d0

void Function9ada40(Request9ada40* a_req);  // compared: 0x9ada40
