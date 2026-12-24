// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; FindClamped follows the solved unit IndexedBufferd928b0_d928b0; names as labelled below; the nesting under GFxEditTextCharacter follows the solved unit GFxEditTextCharacter_d99230
// SPDX-License-Identifier: CC0-1.0
// Owner, guessed: the functions use `this` only as an array of entries, so the file's class name is not evidence of the owner.
// GFxEditTextCharacter, Entryd911e0, start, length, unk10, unk18, EntryArrayd911e0, entries, count, EntryArrayd911e0::Functiond911e0, EntryArrayd911e0::Functiond91640, EntryArrayd911e0::FindClamped, Entryd911e0::Holds, Entryd911e0::Compare, Cursord911e0, owner, index, Cursord911e0::Get, Cursord911e0::IsFinished, Cursord911e0::Next, key, amount, found, result, cursor, entry: GUESS(low)
#pragma once

#include <cstdint>

// Holder named after the unit's file only; nesting the compared type under it is a guess.
class GFxEditTextCharacter
{
public:
    // One entry: a first position, a length and two words not used here.
    struct Entryd911e0
    {
        // Returns true when the key is inside the entry.
        bool Holds(std::int64_t key) const { return key >= start && key <= start - 1 + length; }

        // Returns 0 when the key is inside the entry, otherwise the low 32 bits of a signed difference:
        // start minus key before it, last position minus key after it.
        int Compare(std::int64_t key) const
        {
            if (Holds(key)) {
                return 0;
            }
            if (key < start) {
                return static_cast<int>(start - key);
            }
            return static_cast<int>(start - 1 + (length - key));
        }

        std::int64_t start;   // 00
        std::int64_t length;  // 08
        std::uint64_t unk10;  // 10
        std::uint64_t unk18;  // 18
    };
    static_assert(sizeof(Entryd911e0) == 0x20, "entry stride");

    struct EntryArrayd911e0;

    // A position in an entry array.
    struct Cursord911e0
    {
        // Returns the current entry, or null past the last one.
        Entryd911e0* Get() const;

        // Returns true outside the array.
        bool IsFinished() const;

        // Steps to the next slot unless already past the last one.
        void Next();

        EntryArrayd911e0* owner;  // 00
        std::int64_t index;       // 08
    };

    // An array of entries; the search relies on ascending order.
    struct EntryArrayd911e0
    {
        // Adds the amount to the length of the entry that holds or ends at the key, and to the start of every later entry.
        void Functiond911e0(std::int64_t key, std::int64_t amount);

        // Maps a key to a slot number.
        std::int64_t Functiond91640(std::int64_t key);

        // Returns a cursor at the key's slot, limited to the slots in use.
        Cursord911e0 FindClamped(std::int64_t key)
        {
            Cursord911e0 result;
            const std::int64_t found = Functiond91640(key);
            result.owner = this;
            if (found < 0) {
                result.index = 0;
            } else if (static_cast<std::uint64_t>(found) >= count) {
                result.index = count - 1;
            } else {
                result.index = found;
            }
            return result;
        }

        Entryd911e0* entries;  // 00
        std::uint64_t count;   // 08
    };
};

inline GFxEditTextCharacter::Entryd911e0* GFxEditTextCharacter::Cursord911e0::Get() const
{
    return index < static_cast<std::int64_t>(owner->count) ? &owner->entries[index] : nullptr;
}

inline bool GFxEditTextCharacter::Cursord911e0::IsFinished() const
{
    return index < 0 || static_cast<std::uint64_t>(index) >= owner->count;
}

inline void GFxEditTextCharacter::Cursord911e0::Next()
{
    if (index < static_cast<std::int64_t>(owner->count)) {
        ++index;
    }
}
