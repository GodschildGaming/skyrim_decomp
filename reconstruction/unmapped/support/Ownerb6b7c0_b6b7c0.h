// Source exposure: mixed (the pinned image listing; the included hkbWorld_ad98a0.h, which carries CrashLogger PDB names; the included bshavok/hkArray.h, which carries CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerb6b7c0, Ownerb6b7c0::Functionb6b7c0, Ownerb6b7c0::CopyWords, Ownerb6b7c0::RemoveAt, Ownerb6b7c0::RemoveEmpty, Ownerb6b7c0::kWordSize, Ownerb6b7c0::unk00, Ownerb6b7c0::listeners, Listenerb6b7c0, Listenerb6b7c0::Unk_00, Listenerb6b7c0::Notify, a_owner, a_extra, a_destination, a_source, a_bytes, a_list, a_index, destination, source, index: GUESS(low) STANDIN; the owner is not identified, only what the code uses is declared
// g_timerName19f5848: GUESS(low); the name of the timer around each listener call, bound by address, not yet defined in this repository
// hkTimerCommandAdd, g_timerEnd: from unmapped/support/hkbWorld_ad98a0.h, labelled there
// hkArray, hkArray::_data, hkArray::_size: from bshavok/hkArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"
#include "hkbWorld_ad98a0.h"

// The name of the timer around each listener call.
extern const char g_timerName19f5848[];

class Ownerb6b7c0;

// guess: an object that is told about something; only the slots up to the one used here are declared.
class Listenerb6b7c0
{
public:
    virtual void Unk_00();  // 00
    virtual void Notify(Ownerb6b7c0* a_owner, void* a_extra);  // 01
};

// guess: the owner of a list of listeners.
class Ownerb6b7c0
{
public:
    // Calls slot 01 of every listener in the list with this owner and the argument, last to first and skipping empty
    // entries, each call inside a timer; then takes the empty entries out of the list.
    void Functionb6b7c0(void* a_extra);

    static constexpr std::int32_t kWordSize = 8;  // the copy below moves words of this size

    // Copies a_bytes bytes, one word at a time from the front.
    static void CopyWords(void* a_destination, const void* a_source, std::int32_t a_bytes)
    {
        std::uint64_t* destination = static_cast<std::uint64_t*>(a_destination);
        const std::uint64_t* source = static_cast<const std::uint64_t*>(a_source);
        for (std::int32_t index = 0; a_bytes > 0; a_bytes -= kWordSize, ++index) {
            destination[index] = source[index];
        }
    }

    // Takes one entry out of a list: the size drops by one and the entries behind it move down.
    static void RemoveAt(hkArray<Listenerb6b7c0*>& a_list, std::int32_t a_index)
    {
        --a_list._size;
        CopyWords(a_list._data + a_index, a_list._data + a_index + 1, (a_list._size - a_index) * static_cast<std::int32_t>(sizeof(Listenerb6b7c0*)));
    }

    // Takes every empty entry out of a list, last to first.
    static void RemoveEmpty(hkArray<Listenerb6b7c0*>& a_list)
    {
        for (std::int32_t index = a_list._size - 1; index >= 0; --index) {
            if (!a_list._data[index]) {
                RemoveAt(a_list, index);
            }
        }
    }

    std::uint64_t unk00[69];  // 00
    hkArray<Listenerb6b7c0*> listeners;  // 228
};
static_assert(offsetof(Ownerb6b7c0, listeners) == 0x228, "listeners offset");
