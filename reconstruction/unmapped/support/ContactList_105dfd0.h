// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ContactList_105dfd0, Contact_105dfd0, Collidable_105dfd0, PropertyValue_105dfd0, UserObject_105dfd0, GetContactObject, GetOwner, GetGameObject, GetProperty1047d80, a_index, a_object, a_key: GUESS(low) STANDIN
// contacts, collidable, ownerOffset, data, object, kUserObjectKey, user, unk00, unk38: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct UserObject_105dfd0
{
    std::uint8_t unk00[0x10];  // 00
    void*        object;       // 10
};

// A value attached to a physics object under a key.
struct PropertyValue_105dfd0
{
    PropertyValue_105dfd0() : data(nullptr) {}

    UserObject_105dfd0* data;  // 0
};

PropertyValue_105dfd0 GetProperty1047d80(const void* a_object, std::int32_t a_key);  // callee at 0x1047d80

// Returns the game object that is attached to a physics object, or null.
inline void* GetGameObject(const void* a_object)
{
    constexpr std::int32_t kUserObjectKey = 2;

    UserObject_105dfd0* user = GetProperty1047d80(a_object, kUserObjectKey).data;
    if (user) {
        return user->object;
    }
    return nullptr;
}

// The collision part of a physics object; it knows where in the object it lies.
struct Collidable_105dfd0
{
    // The object this part belongs to; the distance to it is stored in the part.
    const void* GetOwner() const { return reinterpret_cast<const char*>(this) + ownerOffset; }

    std::uint8_t unk00[0x20];  // 00
    std::int8_t  ownerOffset;  // 20
};
static_assert(offsetof(Collidable_105dfd0, ownerOffset) == 0x20, "owner offset");

struct Contact_105dfd0
{
    std::uint8_t              unk00[0x30];  // 00
    const Collidable_105dfd0* collidable;   // 30
    std::uint64_t             unk38;        // 38
};
static_assert(sizeof(Contact_105dfd0) == 0x40, "Contact_105dfd0 size");

class ContactList_105dfd0
{
public:
    void* GetContactObject(std::int32_t a_index) const;

    std::uint8_t     unk00[0x10];  // 00
    Contact_105dfd0* contacts;     // 10
};
static_assert(offsetof(ContactList_105dfd0, contacts) == 0x10, "contacts offset");
