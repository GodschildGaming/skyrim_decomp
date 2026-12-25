// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptValue_575960: GUESS(low); the merged GFxValue with its destructor out of line
// ObjectRelease: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ValueInterface_575960, IsManaged, kManagedBit, objectInterface, type, unk0C, value, a_value, a_object: GUESS(low)
#pragma once

#include <cstdint>

// A script value; a managed one holds a reference that its object interface gives back.
class ScriptValue_575960
{
public:
    // No data members: partial view of ValueInterface_575960.
    class ValueInterface_575960
    {
    public:
        void ObjectRelease(ScriptValue_575960* a_value, void* a_object);  // callee at 0xcf6890
    };

    static constexpr std::uint32_t kManagedBit = 6;

    ~ScriptValue_575960();

    // Tells whether the value holds a reference.
    bool IsManaged() const { return ((type >> kManagedBit) & 1) != 0; }

    ValueInterface_575960* objectInterface;  // 00
    std::uint32_t          type;             // 08
    std::uint32_t          unk0C;            // 0C
    void*                  value;            // 10
};
static_assert(sizeof(ScriptValue_575960) == 0x18, "ScriptValue_575960 size");
