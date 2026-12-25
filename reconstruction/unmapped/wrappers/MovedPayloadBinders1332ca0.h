// Source exposure: mixed (sibling game-code names through a merged header; type names of the executable; the pinned image listing; CrashLogger PDB function boundaries through the included headers).
// Code origin: adapted from MovedPayloadBinders1332330 in unmapped/wrappers of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0), which follows the merged SboPayloadBinders3::Bind; captures, sizes, tables and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Bind, the copy of the string and the constructors of the callables, from MovedPayloadBinders1332330, String1332330, MovedCallableBase1332330 and MovedCallable1332330 of pull request 4172 at 718529bc42 (same contributor, CC0-1.0)
// MovedPayloadBinders1332ca0, Bind, InlineCleanup, HeapCleanup, Interface, Callable, Capture: GUESS(low) STANDIN
// MovedCallableBase1332ca0, MovedCallable1332ca0: GUESS(low) STANDIN; the type information names them CallableBase and CopyableCallable of a function object whose reply is a bnet::Mods::ListContentResponse
// ContentHandler1332ca0, String1332ca0, owner, text, capture: GUESS(low) STANDIN; the type information only gives the handler as a lambda. The merged BSStringT stand-ins have this layout, but take another empty text or do not define the copy
// pString, sLen, sMaxLen, Set: SIBLING(fo4-private@1b765c70, author-permission); taken over with their label from the merged bscore/BSStringT_10c5b0.h, for the layout and the callee at 0x10d710
// a_text, a_maxLen: GUESS(low)
// g_emptyText1b58020: GUESS(low); the empty text at 0x1b58020
// Slot1, Slot2, Slot3: GUESS(low); virtual slots whose names are unknown
// Cleanup_1332070, Cleanup_133b7d0, a_callable, a_source, a_storage, a_capacity, heap: GUESS(low); the first two are merged as ConditionalCallAt1332070 and VirtualTail133b7d0::Dispatch, here with the parameter type of this owner
// bnet::UniquePtr: EXE_RTTI; declared and labelled in UniquePtr.h, that the binder returns one is a guess
// gAllocFn_3356368, gLogChannel_20d5024, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0, LogConsole_12586a0, LogSink_12586e0, Text_1acd8d0: declared and labelled in SboPayloadBinders3.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "../support/UniquePtr.h"
#include "SboPayloadBinders3.h"

extern const char g_emptyText1b58020[1];

// An owning string. It has a copy constructor but no move, so moving the handler copies the text.
class String1332ca0
{
public:
    // Starts empty, then copies the text of a_source, or the empty text when it has none.
    String1332ca0(const String1332ca0& a_source) : pString(nullptr), sLen(0), sMaxLen(0)
    {
        Set(a_source.pString ? a_source.pString : g_emptyText1b58020, 0);
    }

    ~String1332ca0();  // callee at 0x10d6a0, presumably releases the text

    bool Set(const char* a_text, std::uint32_t a_maxLen);  // callee at 0x10d710, presumably copies the text

    char*         pString;  // 00
    std::uint16_t sLen;     // 08
    std::uint16_t sMaxLen;  // 0A
};
static_assert(offsetof(String1332ca0, sLen) == 0x08, "String1332ca0::sLen offset");
static_assert(sizeof(String1332ca0) == 0x10, "String1332ca0 size");

// Receives the reply to asking for a list of content. It keeps a pointer and a text.
struct ContentHandler1332ca0
{
    void*         owner;  // 00, guess: the object that asked
    String1332ca0 text;   // 08
};
static_assert(offsetof(ContentHandler1332ca0, text) == 0x08, "ContentHandler1332ca0::text offset");
static_assert(sizeof(ContentHandler1332ca0) == 0x18, "ContentHandler1332ca0 size");

// Keeps the handler. Slots 2 and 3 are pure virtual here. Table: 0x1aefe98, which the type information names CallableBase.
// The merged CallableBase of Callback.h only declares the destructor of its interface, which would then have to run when copying the
// text fails; the image has no such clean-up.
class MovedCallableBase1332ca0
{
public:
    // Takes over the handler, whose text is copied.
    explicit MovedCallableBase1332ca0(ContentHandler1332ca0&& a_source) : capture(std::move(a_source)) {}

    // Releases the handler.
    virtual ~MovedCallableBase1332ca0() = default;  // 00, deleting at 0x1338130
    virtual void Slot1();                           // 01, 0x133a960
    virtual void Slot2() = 0;                       // 02
    virtual void Slot3() = 0;                       // 03

    ContentHandler1332ca0 capture;  // 08
};

// The callable that is made. Its own table replaces the one of the base when it is complete. Table: 0x1aefec0, which the type
// information names CopyableCallable of a lambda.
class MovedCallable1332ca0 : public MovedCallableBase1332ca0
{
public:
    // Takes over the handler.
    explicit MovedCallable1332ca0(ContentHandler1332ca0&& a_source) : MovedCallableBase1332ca0(std::move(a_source)) {}

    void Slot2() override;  // 02, 0x1339ab0
    void Slot3() override;  // 03, 0x133b320
};
static_assert(offsetof(MovedCallable1332ca0, capture) == 0x08, "MovedCallable1332ca0::capture offset");
static_assert(sizeof(MovedCallable1332ca0) == 0x20, "MovedCallable1332ca0 size");

// The functions that destroy a callable: the first in place, the second on the heap. Declared only.
void Cleanup_133b7d0(MovedCallableBase1332ca0* a_callable);  // callee at 0x133b7d0
void Cleanup_1332070(MovedCallableBase1332ca0* a_callable);  // callee at 0x1332070

// Holds the helper that turns a handler into a callable.
struct MovedPayloadBinders1332ca0
{
    // Makes the callable in the storage given when it fits, otherwise in new memory, and returns it with its cleanup function.
    template <class Interface, class Callable, void (*InlineCleanup)(Interface*), void (*HeapCleanup)(Interface*), class Capture>
    static bnet::UniquePtr<Interface> Bind(Capture&& a_source, void* a_storage, std::size_t a_capacity);
};
