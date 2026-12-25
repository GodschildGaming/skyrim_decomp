// Source exposure: mixed (the pinned image listing; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// SaveBuffer7620c0, TimedEntry7620c0, TimedEntryArray7620c0: STANDIN GUESS(low); views of the save buffer, of a value with the time it was stored, and of a small array of such values
// SaveBuffer7620c0::SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveBuffer7620c0::SaveVariable, SaveBuffer7620c0::SaveValue: GUESS(low); named as in BGSSaveGameBuffer.h
// SaveTimedEntries, TimedEntry7620c0::value, TimedEntry7620c0::unk04, TimedEntry7620c0::time, TimedEntryArray7620c0::operator[], a_index, TimedEntryArray7620c0::capacity, TimedEntryArray7620c0::unk04, TimedEntryArray7620c0::heap, TimedEntryArray7620c0::local, TimedEntryArray7620c0::size: GUESS(low)
// a_entries, a_buffer, a_value, a_data, a_size, a_swapSize, a_flags: GUESS(low)
// timeGetTime: GUESS(low); named as in FreeFunction_ea43d0.h
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) std::uint32_t __stdcall timeGetTime(void);  // import slot at 0x17c8438

class SaveBuffer7620c0
{
public:
    void SaveVariable(std::uint32_t a_value);  // callee at 0x639cd0
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize, std::uint32_t a_flags);  // callee at 0x639f00

    // Writes one plain value in the save's byte order.
    template <class T>
    void SaveValue(const T& a_value)
    {
        SaveDataEndian(&a_value, sizeof(T), sizeof(T), 0);
    }
};

struct TimedEntry7620c0
{
    std::uint32_t value;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t time;   // 08; the clock when the value was stored
};
static_assert(sizeof(TimedEntry7620c0) == 0x10, "TimedEntry7620c0 size");

struct TimedEntryArray7620c0
{
    // The entries stand in the object itself while the capacity is negative.
    const TimedEntry7620c0& operator[](std::uint32_t a_index) const
    {
        const TimedEntry7620c0* data = local;
        if (capacity >= 0) {
            data = heap;
        }
        return data[a_index];
    }

    std::int32_t  capacity;  // 00
    std::uint32_t unk04;     // 04
    union
    {
        TimedEntry7620c0* heap;
        TimedEntry7620c0  local[2];
    };                   // 08
    std::uint32_t size;  // 28
};
static_assert(offsetof(TimedEntryArray7620c0, size) == 0x28, "size offset");

void SaveTimedEntries(const TimedEntryArray7620c0* a_entries, SaveBuffer7620c0* a_buffer);
