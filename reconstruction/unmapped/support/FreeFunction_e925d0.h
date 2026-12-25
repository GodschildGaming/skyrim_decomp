// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione925d0, ObjectE925d0, FnState2E925d0, FnState34E925d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ObjectE925d0 {
    std::uint8_t unk00[0x35C];
    std::uint32_t state35C;
};
static_assert(offsetof(ObjectE925d0, state35C) == 0x35C, "");

void FnState2E925d0(ObjectE925d0* a_obj, std::uint32_t a_state);
void FnState34E925d0(ObjectE925d0* a_obj, std::uint32_t a_state);

void Functione925d0(ObjectE925d0* a_obj);  // compared: 0xe925d0
