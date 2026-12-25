// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function904f70, TestBit_904f70, ManagedValue_904f70, StandardItemData_904f70, DerivedItem_904f70, ItemListOwner_904f70: GUESS(low)
// ClearObjectArray_904f70, CleanupDerivedItem_904f70, ReleaseManagedValue_904f70: GUESS(low)
#pragma once

#include <cstdint>

void ClearObjectArray_904f70(void* objectInterface, void* arrayHandle, std::uint32_t startIndex, std::int32_t count);
void CleanupDerivedItem_904f70(void* item);
void ReleaseManagedValue_904f70(void* objectInterface, void* valueSlot, void* payload);

// Tests a single bit in a flag word by bit index.
inline bool TestBit_904f70(std::uint32_t flags, std::uint32_t bitIndex)
{
    return ((flags >> bitIndex) & 1u) != 0;
}

struct ManagedValue_904f70 {
    void* objectInterface;
    std::uint32_t flags;
    void* payload;

    ~ManagedValue_904f70()
    {
        if (TestBit_904f70(flags, 6)) {
            ReleaseManagedValue_904f70(objectInterface, this, payload);
            objectInterface = nullptr;
        }
    }
};

class StandardItemData_904f70 {
public:
    virtual void Stub0();

    ~StandardItemData_904f70() {}

    std::uint64_t field08;
    std::uint64_t field10;
};

struct DerivedItem_904f70 {
    ~DerivedItem_904f70()
    {
        CleanupDerivedItem_904f70(this);
    }

    StandardItemData_904f70 base;
    ManagedValue_904f70 value;
    std::uint64_t field30;
    std::uint64_t field38;
};

static_assert(sizeof(DerivedItem_904f70) == 0x40, "DerivedItem_904f70 size");

struct ItemListOwner_904f70 {
    std::uint8_t header[0x20];
    void* objectInterface;
    std::uint64_t field28;
    void* arrayHandle;
    DerivedItem_904f70** items;
    std::uint64_t capacityOrMeta;
    std::uint32_t count;
};

// Clears the backing object array, deletes all non-null items, and resets count when items is non-null.
void Function904f70(ItemListOwner_904f70* owner);  // compared: 0x904f70
