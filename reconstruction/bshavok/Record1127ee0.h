// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ByteEnum1127ee0, storage, a_value, RecordFamily1127ee0, kFamily3, RecordState1127ee0, kState1, kState2: GUESS(low) STANDIN; the values are from the image, their meanings are unknown
// RecordHeader1127ee0, kind, family, state, byteSize, unk06, a_kind, a_byteSize: GUESS(low) STANDIN; offsets from the image, the member meanings are guesses
// RecordBase1127ee0, Record1127ee0, Record1127f20, Record1127ee0::Record1127ee0, Record1127f20::Record1127f20: GUESS(low) STANDIN; named after the addresses of the constructors, the shared bases are guesses
// unk08, unk10, unk18, unk20, unk28, unk50, unk58, unk80, unk88: GUESS(low); offsets and widths from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// An enumeration value kept in one byte.
template <class Enum>
struct ByteEnum1127ee0
{
    // Stores the value as a byte.
    ByteEnum1127ee0(Enum a_value) :
        storage(static_cast<std::uint8_t>(a_value))
    {}

    // Stores the value as a byte.
    ByteEnum1127ee0& operator=(Enum a_value)
    {
        storage = static_cast<std::uint8_t>(a_value);
        return *this;
    }

    std::uint8_t storage;  // 00
};

enum RecordState1127ee0
{
    kState1 = 1,
    kState2 = 2
};

// The family number both records carry.
enum RecordFamily1127ee0
{
    kFamily3 = 3
};

// The first eight bytes of both records.
struct RecordHeader1127ee0
{
    // Sets the kind and the size, which a record may also fill in later.
    explicit RecordHeader1127ee0(std::uint8_t a_kind = 0, std::uint16_t a_byteSize = 0) :
        kind(a_kind),
        family(kFamily3),
        state(kState2),
        byteSize(a_byteSize),
        unk06(-1)
    {}

    std::uint8_t                         kind;      // 00
    ByteEnum1127ee0<RecordFamily1127ee0> family;    // 01
    ByteEnum1127ee0<RecordState1127ee0>  state;     // 02
    std::uint16_t                        byteSize;  // 04
    std::int16_t                         unk06;     // 06
};

// The part both records share. The value at 0x18 is left to the record itself.
struct RecordBase1127ee0 : RecordHeader1127ee0
{
    // Passes the kind and the size on to the header and clears the values at 0x10 and 0x20.
    explicit RecordBase1127ee0(std::uint8_t a_kind = 0, std::uint16_t a_byteSize = 0) :
        RecordHeader1127ee0(a_kind, a_byteSize),
        unk10(0),
        unk20(0)
    {}

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(offsetof(RecordBase1127ee0, state) == 0x2, "RecordBase1127ee0::state offset");
static_assert(offsetof(RecordBase1127ee0, byteSize) == 0x4, "RecordBase1127ee0::byteSize offset");
static_assert(offsetof(RecordBase1127ee0, unk06) == 0x6, "RecordBase1127ee0::unk06 offset");
static_assert(offsetof(RecordBase1127ee0, unk10) == 0x10, "RecordBase1127ee0::unk10 offset");
static_assert(offsetof(RecordBase1127ee0, unk18) == 0x18, "RecordBase1127ee0::unk18 offset");
static_assert(offsetof(RecordBase1127ee0, unk20) == 0x20, "RecordBase1127ee0::unk20 offset");

// The record of kind 4.
struct Record1127ee0 : RecordBase1127ee0
{
    Record1127ee0();

    std::uint8_t  unk28[0x58];  // 28
    std::uint64_t unk80;        // 80
    std::uint64_t unk88;        // 88
};
static_assert(offsetof(Record1127ee0, unk80) == 0x80, "Record1127ee0::unk80 offset");
static_assert(sizeof(Record1127ee0) == 0x90, "the size the record stores");

// The record of kind 5.
struct Record1127f20 : RecordBase1127ee0
{
    Record1127f20();

    std::uint8_t  unk28[0x28];  // 28
    std::uint64_t unk50;        // 50
    std::uint8_t  unk58[0x30];  // 58
    std::uint32_t unk88;        // 88
};
static_assert(offsetof(Record1127f20, unk50) == 0x50, "Record1127f20::unk50 offset");
static_assert(offsetof(Record1127f20, unk88) == 0x88, "Record1127f20::unk88 offset");
static_assert(sizeof(Record1127f20) == 0x90, "the size the record stores");
