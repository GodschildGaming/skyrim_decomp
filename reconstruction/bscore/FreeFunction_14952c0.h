// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SwapNamedEntries14952c0, a_first, a_second, kept: GUESS(low)
// NamedStateInfo14952c0, VariableInfo14953e0: GUESS(low) STANDIN; read as BSScript::ObjectTypeInfo::NamedStateInfo and VariableInfo, whose layout agrees
// BSScript::ObjectTypeInfo::NamedStateInfo::name, BSScript::ObjectTypeInfo::NamedStateInfo::memberFunctionCount, BSScript::ObjectTypeInfo::NamedStateInfo::memberFunctionOffset, BSScript::ObjectTypeInfo::VariableInfo::name, BSScript::ObjectTypeInfo::VariableInfo::type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PooledString14952c0, StringEntryRef14952c0, entry, data: GUESS(low) STANDIN; BSFixedString, with its reference to the pool as a member of its own as in bsscript/SkyrimVM_9e1160.h
#pragma once

#include <cstdint>

// A counted reference to an entry of the string pool.
struct StringEntryRef14952c0
{
    StringEntryRef14952c0(const StringEntryRef14952c0& a_other);             // callee at 0xeb1040
    StringEntryRef14952c0& operator=(const StringEntryRef14952c0& a_other);  // callee at 0xeb11e0
    ~StringEntryRef14952c0();                                                // callee at 0xeb1100

    const char* data;  // 00
};

// A pooled string.
struct PooledString14952c0
{
    StringEntryRef14952c0 entry;  // 00
};

// A script state: its name and where its functions are.
struct NamedStateInfo14952c0
{
    PooledString14952c0 name;                      // 00
    std::uint32_t       memberFunctionCount : 9;   // 08
    std::uint32_t       memberFunctionOffset : 23; // 08; CommonLibSSE-NG gives it 9 bits
};
static_assert(sizeof(NamedStateInfo14952c0) == 0x10, "NamedStateInfo14952c0 size");

// A script variable: its name and its type.
struct VariableInfo14953e0
{
    PooledString14952c0 name;  // 00
    std::uint64_t       type;  // 08
};
static_assert(sizeof(VariableInfo14953e0) == 0x10, "VariableInfo14953e0 size");

// Exchanges two entries.
template <class Entry>
void SwapNamedEntries14952c0(Entry& a_first, Entry& a_second);  // compared: 0x14952c0, 0x14953e0

// Goes through a copy of the second entry.
template <class Entry>
void SwapNamedEntries14952c0(Entry& a_first, Entry& a_second)
{
    Entry kept(a_second);
    a_second = a_first;
    a_first = kept;
}
