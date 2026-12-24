// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1562770, State1562770, header, payload, Process1562770, Append1562770: GUESS(low)
#pragma once

#include <cstdint>

struct State1562770 {
    std::uint64_t header;
    std::uint64_t payload;
};

void Process1562770(State1562770*, void*, void*);
void Append1562770(State1562770*, void*, std::uint64_t*, void*);

void Function1562770(State1562770* state, void* context, void* input, void* output, unsigned firstCount, unsigned secondCount);
