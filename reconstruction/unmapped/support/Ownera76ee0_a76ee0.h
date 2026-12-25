// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownera76ee0, Ownera76ee0::Finda76ee0, Entrya76ee0, Entrya76ee0::GetName, Entrya76ee0::unk00, Entrya76ee0::name, Entriesa76ee0, Entriesa76ee0::operator[], Entriesa76ee0::items, Entriesa76ee0::unk08, Entriesa76ee0::count, a_name, a_entries, a_index, i: GUESS(low) STANDIN; the owner and the entries are not identified, only what the code uses is declared
#pragma once

#include <cstdint>

// An entry with a text name; the words before the name are not used here.
struct Entrya76ee0
{
    // The name, or the empty text when the entry has none.
    const char* GetName() const
    {
        return name ? name : "";
    }

    std::uint64_t unk00[2];  // 00
    const char*   name;      // 10
};

// A list of pointers to entries.
struct Entriesa76ee0
{
    // The entry at an index.
    Entrya76ee0* operator[](std::uint32_t a_index) const
    {
        return items[a_index];
    }

    Entrya76ee0** items;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t count;  // 10
};

// Placeholder owner; the function takes no object, so it is a static member.
class Ownera76ee0
{
public:
    // Returns the first entry of the list whose name equals a_name, where an entry without a name counts as the empty
    // text, or null when there is none.
    static Entrya76ee0* Finda76ee0(const char* a_name, const Entriesa76ee0& a_entries);  // compared: 0xa76ee0
};
