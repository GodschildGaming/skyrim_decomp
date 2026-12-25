// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Objb639f0, Objb639f0::ReplaceReference, Objb639f0::references, Sharedb639f0, Sharedb639f0::AddReference_aa26b0, Sharedb639f0::RemoveReference_aa2770, a_old, a_new, index: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a Havok reference-counted object (hkReferencedObject), whose counters the two callees change.
class Sharedb639f0
{
public:
    void AddReference_aa26b0();     // callee at 0xaa26b0, declared only
    void RemoveReference_aa2770();  // callee at 0xaa2770, declared only
};

// guess: the owner is hkpConstraintInstance, which holds its two entities at this offset; nothing here proves it.
class Objb639f0
{
public:
    // Puts a new object in the place of an old one and moves the reference over.
    void ReplaceReference(Sharedb639f0* a_old, Sharedb639f0* a_new);  // compared: 0xb639f0

    std::uint64_t unk00[5];       // 00, not touched here
    Sharedb639f0* references[2];  // 28
};
static_assert(offsetof(Objb639f0, references) == 0x28, "references offset");
