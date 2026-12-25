// Source exposure: mixed (the pinned image listing; through the included header, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the atomic value comes from the included header, which states its origin.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptNotifier, ScriptNotifier::NotifyFirst, ScriptNotifier::NotifySecond, ScriptNotifier::unk00, ScriptNotifier::movie, ScriptNotifier::listeners, ScriptNotifier::task: GUESS(low) STANDIN; tells script objects that a load is done
// NotifierMovie, NotifierMovie::unk00, NotifierMovie::timeline, NotifierTimeline, NotifierTimeline::GetScriptContext, ScriptContextd4b6d0: GUESS(low) STANDIN; how the script context is reached
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B: GUESS(low); virtual functions that are not used here
// LoadStated4b6d0, LoadStated4b6d0::IsDone, LoadTaskd4b6d0, LoadTaskd4b6d0::unk00, LoadTaskd4b6d0::state, kDone: GUESS(low) STANDIN
// GAtomicInt: declared and labelled in GFxSpriteDef_d5a700.h
// ScriptListener, ScriptListener::value, ScriptListener::handler, ScriptListenerSet, ScriptListenerSet::unk00, ScriptListenerSet::first, ScriptListenerSet::second, ScriptListenerSet::isMuted: GUESS(low) STANDIN
// ListenerValue, ListenerValue::GetObjectd0e3b0, ListenerValue::unk00, ListenerHandler, ListenerHandler::Notify, ListenerObject, a_context, a_object: GUESS(low) STANDIN; the suffix of a function is its address
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxSpriteDef_d5a700.h"

class ListenerObject;
class ScriptContextd4b6d0;

// A script value that may lead to an object.
class ListenerValue
{
public:
    ListenerObject* GetObjectd0e3b0(ScriptContextd4b6d0* a_context) const;  // callee at 0xd0e3b0, declared only

    std::uint64_t unk00[4];  // 00
};

// Passes the news on to a script object.
class ListenerHandler
{
public:
    virtual void Slot00();                                                             // 00
    virtual void Slot01();                                                             // 01
    virtual void Notify(ScriptContextd4b6d0* a_context, ListenerObject* a_object) = 0;  // 02
};

struct ScriptListener
{
    ListenerValue    value;    // 00
    ListenerHandler* handler;  // 20
};
static_assert(sizeof(ScriptListener) == 0x28, "ScriptListener size");

struct ScriptListenerSet
{
    std::uint64_t  unk00[15];  // 00
    ScriptListener first;      // 78
    ScriptListener second;     // A0
    bool           isMuted;    // C8
};
static_assert(offsetof(ScriptListenerSet, isMuted) == 0xC8, "isMuted offset");

// How far a load is. The loading thread sets it, so it is an atomic value.
struct LoadStated4b6d0 : GAtomicInt<std::int32_t>
{
    static constexpr std::int32_t kDone = 1;

    // Tells whether the loading thread is through.
    bool IsDone() const { return value == kDone; }
};

// A load that a loading thread carries out.
struct LoadTaskd4b6d0
{
    std::uint64_t   unk00[7];  // 00
    LoadStated4b6d0 state;     // 38
};

class NotifierTimeline
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual ScriptContextd4b6d0* GetScriptContext();  // 1C
};

struct NotifierMovie
{
    std::uint64_t     unk00[11];  // 00
    NotifierTimeline* timeline;   // 58
};

class ScriptNotifier
{
public:
    bool NotifyFirst();   // compared: 0xd4c000
    bool NotifySecond();  // compared: 0xd4b6d0

    std::uint64_t      unk00[3];   // 00
    NotifierMovie*     movie;      // 18
    ScriptListenerSet* listeners;  // 20
    LoadTaskd4b6d0*    task;       // 28
};
