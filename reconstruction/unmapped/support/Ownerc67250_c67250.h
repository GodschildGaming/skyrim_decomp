// Source exposure: mixed (the pinned image listing; bshavok/hkVector4.h, CommonLibSSE-NG declarations; unmapped/support/Global20bce08.h, which draws on the same listing; the twin unit reconstruction/unmapped/support/Ownerc66b30_c66b30).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc66b30 (unmapped/support/Ownerc66b30_c66b30): source copied, names replaced by placeholders, the callee changed.
// hkVector4: from bshavok/hkVector4.h, labelled there
// Global20bce08, Global20bce08::unk, HeapAllocator20bce08: from unmapped/support/Global20bce08.h, labelled there
// Ownerc67250, Functionc67250, Calleec67350: GUESS(low); only what the code uses is declared
// a_owner, a_first, a_second, a_allocator: GUESS(low)
#pragma once

#include "../../bshavok/hkVector4.h"
#include "Global20bce08.h"

// Not reconstructed here; guess: takes the owner, an allocator and two vectors by value.
void* Calleec67350(void* a_owner, HeapAllocator20bce08* a_allocator, hkVector4 a_first, hkVector4 a_second);

// guess: holds the forwarding function only, so it has no members.
class Ownerc67250
{
public:
    // guess: passes copies of both vectors, with the owner and the global heap allocator, to the callee and returns its result.
    static void* Functionc67250(void* a_owner, const hkVector4& a_first, const hkVector4& a_second);  // compared: 0xc67250
};
