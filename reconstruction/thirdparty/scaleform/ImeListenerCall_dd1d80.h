// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations labelled below).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASAsBroadcaster, GASAsBroadcaster::BroadcastMessage: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// GASEnvironment: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// ImeListenerCall, ImeListenerCall::Tell, ImeListenerCall::Broadcast, ValueStack, ValueStack::current, ValueStack::pageStart, ValueStack::pageEnd, ValueStack::pages, ValueStack::pageCount, ValueStack::kPageSize, ValueStack::Push, ValueStack::PushNull, ValueStack::Pop, ValueStack::TopIndex, ValueStack::NextPagecf6b80, ValueStack::PreviousPagecf69d0, valueStack, stringContext, unk00, unk18, unk40, EventName, Size: GUESS(low) STANDIN
// kSystemName1a291f4, kImeEvent1a388f8, kImeEvent1a38988, kImeEvent1a38958, kImeEvent1a38978, kImeEvent1a38940, kImeEvent1a38928, kImeEvent1a38910: GUESS(low) STANDIN; names that script code uses, read-only text
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "GASPrototypeBase.h"

// The stack of script values, kept in pages of 32.
class ValueStack
{
public:
    static constexpr std::uint32_t kPageSize = 32;

    // Puts a copy of a value on the stack.
    void Push(const GASValue& a_value)
    {
        ++current;
        if (current >= pageEnd) {
            NextPagecf6b80();
        }
        new (current) GASValue(a_value);
    }

    // Puts a null value on the stack.
    void PushNull()
    {
        ++current;
        if (current >= pageEnd) {
            NextPagecf6b80();
        }
        new (current) GASValue(GASValue::kNull);
    }

    // Removes the top value.
    void Pop()
    {
        current->GASValue::~GASValue();
        --current;
        if (current < pageStart) {
            PreviousPagecf69d0();
        }
    }

    // The index of the top value, counted over all pages.
    std::uint32_t TopIndex() const
    {
        return (pageCount - 1) * kPageSize + static_cast<std::uint32_t>(current - pageStart);
    }

private:
    void NextPagecf6b80();      // callee at 0xcf6b80
    void PreviousPagecf69d0();  // callee at 0xcf69d0

    GASValue*     current;    // 00
    GASValue*     pageStart;  // 08
    GASValue*     pageEnd;    // 10
    GASValue*     unk18;      // 18
    GASValue**    pages;      // 20
    std::uint32_t pageCount;  // 28
};

class GASEnvironment
{
public:
    std::uint64_t    unk00[2];        // 000
    ValueStack       valueStack;      // 010
    std::uint64_t    unk40[22];       // 040
    GASStringContext stringContext;   // 0F0
};
static_assert(offsetof(GASEnvironment, stringContext) == 0xF0, "stringContext offset");

class GASAsBroadcaster
{
public:
    // Calls the function a_eventName on every listener of a_broadcaster (callee at 0xdb8f50).
    static bool BroadcastMessage(GASEnvironment* a_environment, GASObjectInterface* a_broadcaster, const GASString& a_eventName,
        std::uint32_t a_argCount, std::uint32_t a_firstArgIndex);
};

extern const char kSystemName1a291f4[7];
extern const char kImeEvent1a388f8[17];
extern const char kImeEvent1a38988[22];
extern const char kImeEvent1a38958[26];
extern const char kImeEvent1a38978[13];
extern const char kImeEvent1a38940[19];
extern const char kImeEvent1a38928[24];
extern const char kImeEvent1a38910[17];

// Tells the script objects that listen to System.IME about one input method event.
template <std::size_t Size, const char (&EventName)[Size]>
class ImeListenerCall
{
public:
    static void Tell(GASEnvironment* a_environment, const GASString& a_text);

private:
    static void Broadcast(GASEnvironment* a_environment, GASObjectInterface* a_broadcaster, const GASString& a_text);
};
