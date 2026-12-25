// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere00740, Ownere00740::SetStateFlag, Ownere00740::ReleaseLinked, Ownere00740::linked, Ownere00740::flags40, Ownere00740::flags42, Ownere00740::kStateShift, Ownere00740::kStateBit, Ownere00740::kLinkedShift, Ownere00740::kLinkedBit, Ownere00740::IsLinked, Ownere00740::kChangedBit, a_state, a_flags, a_linked: GUESS(low) STANDIN; only what the code uses is declared
// Linked0d4fb80, Callee0d4fb80, a_object: GUESS(low) STANDIN; a callee not reconstructed here, guess: it drops the held object
// unk00, unk38, unk41: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// The object held through Ownere00740::linked.
class Linked0d4fb80;

// Not reconstructed here; guess: drops the object it is given.
void Callee0d4fb80(Linked0d4fb80* a_object);

class Ownere00740
{
public:
    static constexpr std::uint8_t  kStateShift = 1;      // in flags40
    static constexpr std::uint8_t  kStateBit = 0x02;     // in flags40
    static constexpr std::uint16_t kLinkedShift = 11;    // in flags42
    static constexpr std::uint16_t kLinkedBit = 0x0800;  // in flags42
    static constexpr std::uint16_t kChangedBit = 0x0020; // in flags42

    // Stores the state bit. When the linked bit is set and the state bit differs from a_state, the held object
    // is passed to the callee if there is one, the pointer is cleared and the linked bit is cleared. In every
    // case the state bit is then set or cleared from a_state and the changed bit is set.
    void SetStateFlag(std::uint8_t a_state);  // compared: 0xe00740

    // Tells whether the linked bit is set in a copy of flags42.
    static bool IsLinked(std::uint16_t a_flags)
    {
        return (a_flags >> kLinkedShift) & 1;
    }

    // Passes the held object to the callee when there is one, then clears the pointer.
    static void ReleaseLinked(Linked0d4fb80*& a_linked)
    {
        if (a_linked) {
            Callee0d4fb80(a_linked);
        }
        a_linked = nullptr;
    }

    std::uint64_t  unk00[6];  // 00
    Linked0d4fb80* linked;    // 30
    std::uint64_t  unk38;     // 38
    std::uint8_t   flags40;   // 40
    std::uint8_t   unk41;     // 41
    std::uint16_t  flags42;   // 42
};
