// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond1cc90, Sink_d1cc90, Node_d1cc90, Owner_d1cc90, gSink_d1cc90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sink_d1cc90 {
    using ReleaseFn = void (*)(Sink_d1cc90* a_self, void* a_ptr);

    ReleaseFn const* vtable00;
};
static_assert(offsetof(Sink_d1cc90, vtable00) == 0x00, "Sink_d1cc90::vtable00 offset");

struct Node_d1cc90 {
    void* data00;
};
static_assert(offsetof(Node_d1cc90, data00) == 0x00, "Node_d1cc90::data00 offset");

struct Owner_d1cc90 {
    std::uint8_t unk00[0x08];
    Node_d1cc90* node08;
};
static_assert(offsetof(Owner_d1cc90, node08) == 0x08, "Owner_d1cc90::node08 offset");

extern Sink_d1cc90* gSink_d1cc90;

void Functiond1cc90(const Owner_d1cc90* a_owner);
