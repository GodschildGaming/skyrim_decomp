// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0xc71790 (unmapped/support/Objc71790), with placeholder names for this address.
// SPDX-License-Identifier: CC0-1.0
// Objc78c00, Functionc78c00, Resizec78e10, a_object, a_context, a_count, a_capacity: GUESS(low) STANDIN; the owner class is not known
#pragma once

#include <cstdint>

class Objc78c00;

void Resizec78e10(Objc78c00* a_object, void* a_context, std::int32_t a_capacity);  // callee at 0xc78e10, declared only

// guess: a hash table; this function touches none of its members.
class Objc78c00
{
public:
    void Functionc78c00(void* a_context, std::int32_t a_count);  // compared: 0xc78c00
};
