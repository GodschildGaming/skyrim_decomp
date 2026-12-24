// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the parts are views on the classes of the merged Obj603ce0.h and FreeFunction_ce7ac0.h.
// SPDX-License-Identifier: CC0-1.0
// IdTextPair, IdTextPair::key, IdTextPair::value, IdText_97f40, IdText_97f40::id, IdText_97f40::text, a_key, a_value, a_id: GUESS(low)
// Adapted bodies: none.
#pragma once

#include "FreeFunction_ce7ac0.h"
#include "Obj603ce0.h"

// A number together with a text made from it. The merged Functionce7ac0 has the same layout and lacks the first constructor and the destructor.
class IdText_97f40
{
public:
    explicit IdText_97f40(unsigned a_id);        // callee at 0xce7930, declared only
    IdText_97f40(const IdText_97f40& a_source);  // callee at 0xce7ac0, declared only
    ~IdText_97f40();                             // callee at 0xce7b10, declared only

    unsigned      id;    // 00
    String_ce7ac0 text;  // 08
};
static_assert(sizeof(IdText_97f40) == 0x18, "IdText_97f40 size");

// Two numbers with their texts. The merged Obj603ce0 lacks the constructor and shows only 8 bytes of the second part.
class IdTextPair
{
public:
    IdTextPair(int a_key, IdText_97f40 a_value);  // callee at 0x603bf0, declared only
    ~IdTextPair();                                // callee at 0x603ce0, declared only

    Base603ce0   key;    // 00
    IdText_97f40 value;  // 28
};
static_assert(sizeof(IdTextPair) == 0x40, "IdTextPair size");
