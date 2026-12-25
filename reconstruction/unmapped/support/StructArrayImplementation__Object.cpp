// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: adapted from the merged twin unmapped/support/Ownerc5fd70_c5fd70.cpp (0xc5fd70); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xc611c0 StructArrayImplementation__Object::HasMember
// CI hash: 0xc611c0 ?HasMember@StructArrayImplementation__Object@@UEAAHPEBD@Z
// 0xc5fcd0 StructArrayImplementation__Object::SetMember
// CI hash: 0xc5fcd0 ?SetMember@StructArrayImplementation__Object@@UEAAX_KC@Z
// 0xc5fd20 StructArrayImplementation__Object::SetMember
// CI hash: 0xc5fd20 ?SetMember@StructArrayImplementation__Object@@UEAAX_KF@Z
// 0xc5f6c0 StructArrayImplementation__Object::GetMember
// CI hash: 0xc5f6c0 ?GetMember@StructArrayImplementation__Object@@UEAA?AUMemberValue@@_K@Z
// Adapted bodies: the lookup and the call that follows it in GetMember and SetMember, from the twin 0xc5fd70 (reconstruction/unmapped/support/Ownerc5fd70_c5fd70.cpp).
#include "StructArrayImplementation__Object.h"

// Whether the structure has a member of the given name: 1 or 0.
int StructArrayImplementation__Object::HasMember(const char* a_name)
{
    const MemberHandle handle = FindHandle(a_name);
    for (std::int32_t i = 0; i < store->slots._size; ++i) {
        if (handle.value == store->slots._data[i].handle) {
            return 1;
        }
    }
    return 0;
}

// Stores a one-byte number in a member of this structure.
void StructArrayImplementation__Object::SetMember(std::uint64_t a_handle, std::int8_t a_value)
{
    const std::int32_t member = FindMember(store, a_handle);
    store->slots._data[member].column->SetAt(index, a_value);
}

// Stores a two-byte number in a member of this structure.
void StructArrayImplementation__Object::SetMember(std::uint64_t a_handle, std::int16_t a_value)
{
    const std::int32_t member = FindMember(store, a_handle);
    store->slots._data[member].column->SetAt(index, a_value);
}

// Reads a member of this structure.
MemberValue StructArrayImplementation__Object::GetMember(std::uint64_t a_handle)
{
    const std::int32_t member = FindMember(store, a_handle);
    return store->slots._data[member].column->GetAt(index);
}
