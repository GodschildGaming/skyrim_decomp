// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function956980, ObjectInterface956980, Value956980, Member956980, Base956980, Item956980, Array956980, Owner956980, RemoveElements, ObjectRelease, IsManagedValue, Unk_00, objectInterface, type, unk0C, value, unk00, member08, unk10, value20, unk38, data, capacity, unk0C_arr, size, obj20, unk28, unk30, items, a_self, a_target, a_start, a_count, a_val, a_raw, a_flags, a_bit: GUESS(low)
#pragma once

#include <cstdint>

struct Value956980;

struct ObjectInterface956980
{
    void RemoveElements(void* a_target, std::uint32_t a_start, std::int32_t a_count);
    void ObjectRelease(Value956980* a_val, void* a_raw);
};

struct Value956980
{
    static bool IsManagedValue(std::uint32_t a_flags, std::uint32_t a_bit)
    {
        return ((a_flags >> a_bit) & 1u) != 0u;
    }

    ~Value956980()
    {
        if (IsManagedValue(type, 6u)) {
            objectInterface->ObjectRelease(this, value);
            objectInterface = nullptr;
        }
    }

    ObjectInterface956980* objectInterface;  // 00
    std::uint32_t type;                      // 08
    std::uint32_t unk0C;                     // 0C
    void* value;                             // 10
};

struct Member956980
{
    ~Member956980();

    std::uint8_t unk00[0x08];  // 00
};

class Base956980
{
public:
    virtual void Unk_00() {}  // 00

    ~Base956980() {}

    Member956980 member08;     // 08
    std::uint8_t unk10[0x10];  // 10
};

class Item956980 : public Base956980
{
public:
    Value956980 value20;       // 20
    std::uint8_t unk38[0x10];  // 38
};
static_assert(sizeof(Item956980) == 0x48, "Item956980 size");

struct Array956980
{
    Item956980** data;       // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C_arr; // 0C
    std::uint32_t size;      // 10
};

struct Owner956980
{
    std::uint8_t unk00[0x20];                // 00
    ObjectInterface956980* obj20;            // 20
    std::uint8_t unk28[0x08];                // 28
    void* unk30;                             // 30
    Array956980 items;                       // 38
};

void Function956980(Owner956980* a_self);  // compared: 0x956980
