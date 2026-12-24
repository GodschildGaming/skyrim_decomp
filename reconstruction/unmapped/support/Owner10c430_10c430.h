// Source exposure: binary-analysis (the pinned image listing.)
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner10c430, Owner10c430::Function10c430: GUESS(low); this object is only passed on, it has no fields the function reads
// Callee10d710: GUESS(low); placeholder for the function at 0x10d710, not reconstructed in this repository
// g_text1b58020: GUESS(low); placeholder for a text constant at its address, not yet defined in this repository
// a_flag, a_name, a_self, name: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

class Owner10c430;

// Placeholder for the function at 0x10d710; the parameter meanings are not yet known.
void Callee10d710(Owner10c430* a_self, const char* a_name, std::int32_t a_flag);

// Placeholder for the default text used when no name is given.
extern const char g_text1b58020[];

// Empty class: the function passes this object on and reads none of its fields.
class Owner10c430
{
public:
    // guess: passes the name at the pointer, or the default text when that name is null, to the callee with flag 0, and returns this.
    Owner10c430* Function10c430(const char** a_name);  // compared: 0x10c430
};
