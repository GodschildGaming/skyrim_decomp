// Source exposure: mixed (the pinned image listing; run-time type names of the image; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LooseAudioRegistrar, NameFoundEvent: EXE_RTTI STANDIN; the namespaces of the event and the registrar are left out
// BSTEventSink, ProcessEvent, a_event, a_eventSource, BSTEventSource, BSEventNotifyControl: from the included header, labelled there
// SingletonPart559660, instance, Create, Functionecf790, g_registrar559660: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../declarations/BSTEventSink.h"

struct NameFoundEvent;

// Remembers the one instance of the class that derives from it for as long as that instance lives.
template <class T>
class SingletonPart559660
{
public:
    SingletonPart559660() { instance = static_cast<T*>(this); }
    ~SingletonPart559660() { instance = nullptr; }

    static T* instance;  // data at 0x3204888
};

// Registers sound files that lie outside the archives.
class LooseAudioRegistrar : public BSTEventSink<NameFoundEvent>, public SingletonPart559660<LooseAudioRegistrar>
{
public:
    LooseAudioRegistrar() { Functionecf790(); }
    ~LooseAudioRegistrar() override;  // 00
    BSEventNotifyControl ProcessEvent(const NameFoundEvent* a_event, BSTEventSource<NameFoundEvent>* a_eventSource) override;  // 01

    // Makes the registrar if there is none yet.
    static void Create();

private:
    void Functionecf790();  // callee at 0xecf790
};
static_assert(sizeof(LooseAudioRegistrar) == 0x08, "LooseAudioRegistrar size");

// The memory the one registrar lives in.
extern unsigned char g_registrar559660[sizeof(LooseAudioRegistrar)];  // data at 0x3204890

template <>
LooseAudioRegistrar* SingletonPart559660<LooseAudioRegistrar>::instance;
