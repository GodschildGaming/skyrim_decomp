// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function78e270, Range_78e270, current, threshold, Owner_78e270, unknown, state, State_78e270, prefix, record, g_owner_78e270, g_name_78e270, g_event_78e270, Manager_78e270, Notify_78e270, Level_78e270, MakeValue_78e270, Dispatcher_78e270, Send_78e270, SetLevel_78e270, Update_78e270: GUESS(low)
#pragma once

#include <cstdint>

struct Range_78e270 {
    float threshold;
    float current;
};

struct State_78e270 {
    std::uint8_t prefix[0x30];
    std::uint8_t record;
};

struct Owner_78e270 {
    std::uint8_t unknown[0x40];
    State_78e270* state;
};

extern "C" {
    extern Owner_78e270* g_owner_78e270;
    extern const char g_name_78e270[];
    extern unsigned g_event_78e270;
    void* Manager_78e270();
    void Notify_78e270(void*, const char*, unsigned);
    std::uint16_t Level_78e270(Owner_78e270*);
    void MakeValue_78e270(std::uint64_t*, unsigned);
    void* Dispatcher_78e270();
    void Send_78e270(void*, unsigned, std::uint64_t*);
    void SetLevel_78e270(Owner_78e270*, std::uint16_t);
    void Update_78e270(void*, std::uint16_t);
}

void Function78e270(const Range_78e270* const* range);
