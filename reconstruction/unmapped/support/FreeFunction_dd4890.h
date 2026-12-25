// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondd4890, Owner_dd4890, Holder_dd4890, Target_dd4890: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target_dd4890 {
    using DispatchFn = void (*)(Target_dd4890* a_self);

    DispatchFn const* vtable00;
};
static_assert(offsetof(Target_dd4890, vtable00) == 0x00, "Target_dd4890::vtable00 offset");

struct Holder_dd4890 {
    std::uint8_t unk00[0x08];
    Target_dd4890* target08;
};
static_assert(offsetof(Holder_dd4890, target08) == 0x08, "Holder_dd4890::target08 offset");

struct Owner_dd4890 {
    std::uint8_t unk00[0x18];
    Holder_dd4890* holder18;
};
static_assert(offsetof(Owner_dd4890, holder18) == 0x18, "Owner_dd4890::holder18 offset");

void Functiondd4890(const Owner_dd4890* a_owner);
