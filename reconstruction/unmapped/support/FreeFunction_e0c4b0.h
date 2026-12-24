// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione0c4b0, Reference_e0c4b0, unknown_e0c4b0, count_e0c4b0, Handle_e0c4b0, tagged_e0c4b0, payload_e0c4b0, Receiver_e0c4b0, Callback_e0c4b0, methods_e0c4b0, gap_e0c4b0, source_e0c4b0, Manager_e0c4b0, actions_e0c4b0, Context_e0c4b0, prefix_e0c4b0, argument_e0c4b0, State_e0c4b0, leading_e0c4b0, context_e0c4b0, reserved_e0c4b0, primary_e0c4b0, unused_e0c4b0, fallback_e0c4b0, mode_e0c4b0, alternate_e0c4b0, rest_e0c4b0, override_e0c4b0, Init_e0c4b0, Update_e0c4b0, manager_e0c4b0: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstdint>

struct Reference_e0c4b0 {
    void* unknown_e0c4b0;
    long count_e0c4b0;
};

struct Handle_e0c4b0 {
    std::uintptr_t tagged_e0c4b0;
    std::uintptr_t payload_e0c4b0;
};

struct Receiver_e0c4b0;
using Callback_e0c4b0 = void (*)(Receiver_e0c4b0*, Handle_e0c4b0*, void*);
struct Receiver_e0c4b0 {
    Callback_e0c4b0* methods_e0c4b0;
    char gap_e0c4b0[0x30];
    void* source_e0c4b0;
};

struct Manager_e0c4b0 {
    void (**actions_e0c4b0)(Manager_e0c4b0*, Reference_e0c4b0*);
};

struct Context_e0c4b0 {
    char prefix_e0c4b0[0x18];
    void* argument_e0c4b0;
};

struct State_e0c4b0 {
    char leading_e0c4b0[0x18];
    Context_e0c4b0* context_e0c4b0;
    char reserved_e0c4b0[0x18];
    Receiver_e0c4b0* primary_e0c4b0;
    char unused_e0c4b0[8];
    char fallback_e0c4b0[0x348];
    unsigned mode_e0c4b0;
    Receiver_e0c4b0* alternate_e0c4b0;
    char rest_e0c4b0[0x48];
    void* override_e0c4b0;
};

extern "C" {
    void Init_e0c4b0(Handle_e0c4b0*, void*);
    void Update_e0c4b0(void*, Handle_e0c4b0*);
    extern Manager_e0c4b0* manager_e0c4b0;
}

void Functione0c4b0(State_e0c4b0* state);
