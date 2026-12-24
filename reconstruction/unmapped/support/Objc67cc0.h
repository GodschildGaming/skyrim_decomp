// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0xc67ca0 (unmapped/support/Objc67ca0), with placeholder names for this address.
// SPDX-License-Identifier: CC0-1.0
// Objc67cc0, Functionc67cc0, Resizec67ee0, a_object, a_context, a_count, a_capacity: GUESS(low) STANDIN; the owner class is not known
#pragma once

#include <cstdint>

class Objc67cc0;

void Resizec67ee0(Objc67cc0* a_object, void* a_context, std::int32_t a_capacity);  // callee at 0xc67ee0, declared only

// guess: a hash table; this function touches none of its members.
class Objc67cc0
{
public:
    void Functionc67cc0(void* a_context, std::int32_t a_count);  // compared: 0xc67cc0
};
