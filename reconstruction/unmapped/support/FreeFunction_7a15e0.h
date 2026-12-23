// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7a15e0, Name7a15e0, value7a15e0, Message7a15e0, first7a15e0, second7a15e0, payload7a15e0, kind7a15e0, Owner7a15e0, unknown7a15e0, queue7a15e0, Send7a15e0: GUESS(low)
#pragma once

#include <cstdint>

struct Name7a15e0 {
    const char* value7a15e0;
    Name7a15e0(const char*);
    ~Name7a15e0();
};
struct Message7a15e0 {
    Name7a15e0 first7a15e0;
    Name7a15e0 second7a15e0;
    void* payload7a15e0;
    unsigned kind7a15e0;

    Message7a15e0(const char* first, const char* second, void* payload, unsigned kind)
        : first7a15e0(first), second7a15e0(second), payload7a15e0(payload), kind7a15e0(kind)
    {}
    ~Message7a15e0() = default;
};
struct Owner7a15e0 {
    std::uint8_t unknown7a15e0[272];
    void* queue7a15e0;
};
void Send7a15e0(void**, const Message7a15e0&);

void Function7a15e0(Owner7a15e0* owner, const char* first, const char* second, void* payload);
