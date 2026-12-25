// Source exposure: mixed (the pinned image listing; community declarations through GMemoryHeap.h).
// Code origin: adapted from Based3f730 in the merged reconstruction/unmapped/support/Ownerd3f730_d3f730, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in GMemoryHeap.h
// Ownerd40ce0, Ownerd40ce0::~Ownerd40ce0: STANDIN GUESS(low); the class the merged Ownerd3f730 unit calls Based3f730, declared again because its deleting destructor needs the heap delete
// Payloadd40ce0, Ownerd40ce0::Destroyd40be0, unk08, payload, a_payload, a_flags, a_object: GUESS(low)
#pragma once

#include "../../bsscaleform/GMemoryHeap.h"

#include <cstddef>
#include <cstdint>

// The object the owner deletes.
class Payloadd40ce0;

class Ownerd40ce0
{
public:
    Ownerd40ce0();
    virtual ~Ownerd40ce0();

    // Presumably the deleting destructor of the payload, called directly.
    static void Destroyd40be0(Payloadd40ce0* a_payload, std::int32_t a_flags);  // callee at 0xd40be0

    // Goes back to the global heap.
    static void operator delete(void* a_object) { g_globalHeap->Free(a_object); }

    std::uint64_t  unk08[3];  // 08
    Payloadd40ce0* payload;   // 20
};
static_assert(offsetof(Ownerd40ce0, payload) == 0x20, "payload offset");
static_assert(sizeof(Ownerd40ce0) == 0x28, "Ownerd40ce0 size");
