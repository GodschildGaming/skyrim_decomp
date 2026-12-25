// Source exposure: mixed (community headers; CrashLogger names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue_93cfe0: GUESS(low) STANDIN; the community name is the same without the address
// GFxValue::ObjectInterface, GFxValue::ObjectInterface::ObjectRelease, GFxValue::ValueType, kUndefined, kString, kDisplayObject, kManagedBit, kTypeMask, GFxValue::SetUndefined, GFxValue::ReleaseManagedValue, GFxValue::IsString, GFxValue::IsDisplayObject, GFxValue::GetString, GFxValue::GetMember, a_value, a_name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bodies are written from the pinned image listing
// GFxValue::ObjectInterface::GetMember: CRASHLOGGER_PDB(59818@2026.10.24)
// IsManaged, objectInterface, type, unk0C, value, Value, managedText, text, object, a_object, a_out, a_displayObject: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A script value; a managed one holds a reference that its object interface gives back. It is the type of the merged GFxValue.h,
// with the readers of texts and members and with the managed flag tested as a mask.
class GFxValue_93cfe0
{
public:
    class ObjectInterface
    {
    public:
        void ObjectRelease(GFxValue_93cfe0* a_value, void* a_object);  // callee at 0xcf6890
        bool GetMember(void* a_object, const char* a_name, GFxValue_93cfe0* a_out,
            bool a_displayObject) const;  // callee at 0xcf5a40
    };

    enum ValueType : std::uint32_t
    {
        kUndefined = 0,
        kString = 4,
        kDisplayObject = 8,
        kManagedBit = 1 << 6,
        kTypeMask = 0x8F
    };

    // What the value holds; the type tells which member counts.
    union Value
    {
        void*        object;
        const char*  text;
        const char** managedText;
    };

    GFxValue_93cfe0() : objectInterface(nullptr), type(kUndefined) {}

    ~GFxValue_93cfe0() { ReleaseManagedValue(); }

    void SetUndefined();

    // Gives the held reference back.
    void ReleaseManagedValue()
    {
        if (IsManaged()) {
            objectInterface->ObjectRelease(this, value.object);
            objectInterface = nullptr;
        }
    }

    bool IsManaged() const { return (type & kManagedBit) != 0; }
    bool IsString() const { return (type & kTypeMask) == kString; }
    bool IsDisplayObject() const { return (type & kTypeMask) == kDisplayObject; }

    // The text of a string value.
    const char* GetString() const { return IsManaged() ? *value.managedText : value.text; }

    // Reads a named member of this object into a_out.
    bool GetMember(const char* a_name, GFxValue_93cfe0* a_out) const
    {
        return objectInterface->GetMember(value.object, a_name, a_out, IsDisplayObject());
    }

    ObjectInterface* objectInterface;  // 00
    std::uint32_t    type;             // 08
    std::uint32_t    unk0C;            // 0C
    Value            value;            // 10
};
static_assert(offsetof(GFxValue_93cfe0, value) == 0x10, "GFxValue_93cfe0::value offset");
static_assert(sizeof(GFxValue_93cfe0) == 0x18, "GFxValue_93cfe0 size");
