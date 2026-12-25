// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function44c610, SaveBuffer44c610, TypeInfo44c610, Entry44c610, EntryList44c610, ReserveCount44c610, SaveDataEndian44c610, SaveTypeId44c610, WriteCount44c610, id00, items00, tags08, count10, Slot00, Slot08, Slot10, Slot18, Slot20, Slot28, Slot30, Save, Slot40, Slot48, Slot50, GetTypeInfo: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SaveBuffer44c610;

struct TypeInfo44c610
{
    std::uint64_t id00;
};
static_assert(offsetof(TypeInfo44c610, id00) == 0x00, "TypeInfo44c610::id00 offset");

struct Entry44c610
{
    // Virtual slot 0 placeholder.
    virtual void Slot00();
    // Virtual slot 1 placeholder.
    virtual void Slot08();
    // Virtual slot 2 placeholder.
    virtual void Slot10();
    // Virtual slot 3 placeholder.
    virtual void Slot18();
    // Virtual slot 4 placeholder.
    virtual void Slot20();
    // Virtual slot 5 placeholder.
    virtual void Slot28();
    // Virtual slot 6 placeholder.
    virtual void Slot30();
    // Serializes this entry into the given save buffer.
    virtual void Save(SaveBuffer44c610* a_buffer);
    // Virtual slot 8 placeholder.
    virtual void Slot40();
    // Virtual slot 9 placeholder.
    virtual void Slot48();
    // Virtual slot 10 placeholder.
    virtual void Slot50();
    // Returns the type descriptor for this entry.
    virtual const TypeInfo44c610* GetTypeInfo();
};

struct EntryList44c610
{
    Entry44c610** items00;
    std::uint8_t* tags08;
    std::uint16_t count10;
};
static_assert(offsetof(EntryList44c610, items00) == 0x00, "EntryList44c610::items00 offset");
static_assert(offsetof(EntryList44c610, tags08) == 0x08, "EntryList44c610::tags08 offset");
static_assert(offsetof(EntryList44c610, count10) == 0x10, "EntryList44c610::count10 offset");

// Reserves a count header position in the save buffer and returns its offset.
extern std::uint32_t ReserveCount44c610(SaveBuffer44c610* a_buffer);

// Writes byte-ordered data into the save buffer.
extern void SaveDataEndian44c610(
    SaveBuffer44c610* a_buffer,
    const void* a_data,
    std::uint32_t a_size,
    std::uint32_t a_count,
    std::uint32_t a_flags);

// Writes a type identifier into the save buffer.
extern void SaveTypeId44c610(SaveBuffer44c610* a_buffer, std::uint64_t a_typeId, std::uint32_t a_flags);

// Patches the previously reserved count header in the save buffer.
extern void WriteCount44c610(SaveBuffer44c610* a_buffer, std::uint32_t a_count, std::uint32_t a_position);

// Serializes all entries in a_list with their tags and type identifiers into a_buffer and patches the entry count.
void Function44c610(EntryList44c610* a_list, SaveBuffer44c610* a_buffer);
