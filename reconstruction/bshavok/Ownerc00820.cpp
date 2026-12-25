// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled in the header; the same statements as the matched 0xc009e0 (unmapped/support/Objc009e0).
// SPDX-License-Identifier: CC0-1.0
// 0xc00820 Ownerc00820::WriteEntriesA
// CI hash: 0xc00820 ?WriteEntriesA@Ownerc00820@@QEAAXAEBU?$EntryArray@UEntryA@@@@@Z
// 0xc00890 Ownerc00820::WriteEntriesB
// CI hash: 0xc00890 ?WriteEntriesB@Ownerc00820@@QEAAXAEBU?$EntryArray@UEntryB@@@@@Z
// 0xc00900 Ownerc00820::WriteEntriesC
// CI hash: 0xc00900 ?WriteEntriesC@Ownerc00820@@QEAAXAEBU?$EntryArray@UEntryC@@@@@Z
// 0xc00970 Ownerc00820::WriteEntriesD
// CI hash: 0xc00970 ?WriteEntriesD@Ownerc00820@@QEAAXAEBU?$EntryArray@UEntryD@@@@@Z
// 0xc00ac0 Ownerc00820::WriteEntriesE
// CI hash: 0xc00ac0 ?WriteEntriesE@Ownerc00820@@QEAAXAEBU?$EntryArray@UEntryE@@@@@Z
// Adapted bodies: none.
#include "Ownerc00820.h"

// Writes the 16-bit value of each entry, starting at a multiple of its size.
void Ownerc00820::WriteEntriesA(const EntryArray<EntryA>& a_array)
{
    Align(sizeof(std::uint16_t));
    for (std::int32_t i = 0; i < a_array.count; ++i) {
        Write16(&a_array.entries[i].value);
    }
}

// Writes the 16-bit value of each entry, starting at a multiple of its size.
void Ownerc00820::WriteEntriesB(const EntryArray<EntryB>& a_array)
{
    Align(sizeof(std::uint16_t));
    for (std::int32_t i = 0; i < a_array.count; ++i) {
        Write16(&a_array.entries[i].value);
    }
}

// Writes the 16-bit value of each entry, starting at a multiple of its size.
void Ownerc00820::WriteEntriesC(const EntryArray<EntryC>& a_array)
{
    Align(sizeof(std::uint16_t));
    for (std::int32_t i = 0; i < a_array.count; ++i) {
        Write16(&a_array.entries[i].value);
    }
}

// Writes the 16-bit value of each entry, starting at a multiple of its size.
void Ownerc00820::WriteEntriesD(const EntryArray<EntryD>& a_array)
{
    Align(sizeof(std::uint16_t));
    for (std::int32_t i = 0; i < a_array.count; ++i) {
        Write16(&a_array.entries[i].value);
    }
}

// Writes the 32-bit value of each entry, starting at a multiple of its size.
void Ownerc00820::WriteEntriesE(const EntryArray<EntryE>& a_array)
{
    Align(sizeof(std::uint32_t));
    for (std::int32_t i = 0; i < a_array.count; ++i) {
        Write32(&a_array.entries[i].value);
    }
}
