// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: adapted from the merged twin 0x221470 (reconstruction/gamebryo/nianimation/BSAnimNoteReceiver_221470.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSAnimNoteListener_f6a280, receivers: CRASHLOGGER_PDB(59818@2026.10.24); the image names the array's class for the receivers of BSAnimNoteListener
// ReceiverArray_f6a280, ReceiverType_f6a280, NiFree, RemoveEnd, base, maxSize, size, eSize, growBy, unk00, unk08, a_block, count: GUESS(low)
#pragma once

#include <cstdint>

// Frees a block taken from the general heap.
void NiFree(void* a_block);

struct ReceiverType_f6a280
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(ReceiverType_f6a280) == 0x10, "ReceiverType_f6a280 size");

// The engine's growing array of plain pointers.
class ReceiverArray_f6a280
{
public:
    virtual ~ReceiverArray_f6a280() { NiFree(base); }

    // Takes the last pointer out of the array and hands it over; null when the array is empty.
    ReceiverType_f6a280* RemoveEnd()
    {
        if (size == 0) {
            return nullptr;
        }
        --size;
        ReceiverType_f6a280* item = base[size];
        base[size] = nullptr;
        if (item) {
            --eSize;
        }
        return item;
    }

    ReceiverType_f6a280** base;     // 08
    std::uint16_t         maxSize;  // 10
    std::uint16_t         size;     // 12
    std::uint16_t         eSize;    // 14
    std::uint16_t         growBy;   // 16
};
static_assert(sizeof(ReceiverArray_f6a280) == 0x18, "ReceiverArray_f6a280 size");

// Hands animation notes on to its receivers. The merged view of BSAnimNoteListener has no destructor and no array class,
// so this unit keeps a view of its own.
class BSAnimNoteListener_f6a280
{
public:
    ~BSAnimNoteListener_f6a280();  // compared: 0xf6a280

    ReceiverArray_f6a280 receivers;  // 00
};
static_assert(sizeof(BSAnimNoteListener_f6a280) == 0x18, "BSAnimNoteListener_f6a280 size");
