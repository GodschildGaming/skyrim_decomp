// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11b3f30, Owner_11b3f30, Node_11b3f30, Signal_17c9290: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_11b3f30
{
    void* handle00;
};

struct Owner_11b3f30
{
    std::uint8_t unk00[0x18];
    Node_11b3f30* active18;
    Node_11b3f30* pending20;
};
static_assert(offsetof(Owner_11b3f30, active18) == 0x18, "Owner_11b3f30::active18 offset");
static_assert(offsetof(Owner_11b3f30, pending20) == 0x20, "Owner_11b3f30::pending20 offset");

extern "C" __declspec(dllimport) void Signal_17c9290(void* a_handle, std::uint32_t a_arg);

void Function11b3f30(Owner_11b3f30* a_owner);  // compared: 0x11b3f30
