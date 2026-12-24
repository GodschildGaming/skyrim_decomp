// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkIstream: CRASHLOGGER_PDB(59818@2026.10.24); the next function in the image is its destructor
// hkStreamReader_c5a4d0, hkStreamReader_c5a4d0::Slot01..Slot03, Read, unk00, reader, a_buffer, a_size: GUESS(low) STANDIN; the slot that one reader class fills with a buffered read gives the name
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view: the merged hkStreamReader does not declare the slots after the destructor.
class hkStreamReader_c5a4d0
{
public:
    virtual ~hkStreamReader_c5a4d0();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual std::int32_t Read(void* a_buffer, std::int32_t a_size);  // 04
};

class hkIstream
{
public:
    std::int32_t Read(void* a_buffer, std::int32_t a_size);

    std::uint8_t unk00[0x10];       // 00
    hkStreamReader_c5a4d0* reader;  // 10
};
static_assert(offsetof(hkIstream, reader) == 0x10, "hkIstream::reader offset");
