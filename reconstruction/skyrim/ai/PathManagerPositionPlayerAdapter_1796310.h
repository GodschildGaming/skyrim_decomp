// Source exposure: mixed (the listing of the pinned image and its run-time type information; community event declarations; CrashLogger PDB names).
// Code origin: original; the adapter types are declared with the base order the run-time type information records.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathManagerPositionPlayerAdapter, PlayerSleepWaitMovementControllerAdapter, PositionPlayerEvent, TESSleepStartEvent, TESSleepStopEvent, TESWaitStartEvent, TESWaitStopEvent: EXE_RTTI; the image's type descriptors carry these class names
// PositionPlayerEvent::EVENT_TYPE, kPre, kPreUpdatePackages, kPostUpdatePackages, kPost, kFinish, type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink::ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); both adapters override it once for each event
// PlayerSleepWaitMovementControllerAdapter::SwitchToLoadedSet: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

// RULE-EXCEPTION: R1, declarations/BSTEventSink.h only declares the destructor of a sink. The exit functions compared
// here have it expanded in place, which needs a body, so the sink comes from bscore/BSTEventSink.h.
#include "../../bscore/BSTEventSink.h"

struct TESSleepStartEvent;
struct TESSleepStopEvent;
struct TESWaitStartEvent;
struct TESWaitStopEvent;

// Tells the listeners which step of placing the player is running.
struct PositionPlayerEvent
{
    enum class EVENT_TYPE : std::uint32_t
    {
        kPre = 0,
        kPreUpdatePackages = 1,
        kPostUpdatePackages = 2,
        kPost = 3,
        kFinish = 4
    };

    EVENT_TYPE type;  // 00
};

// The path manager adapter: one sink for each event it listens to.
// RULE-EXCEPTION: R1, unmapped/support/PathManagerPositionPlayerAdapter_650a10.h declares this class without its bases. The
// accepted symbol of 0x650a10 depends on that declaration, so it stays; the exit function here needs the sinks.
// Overrides without an address are declared for the function table only; they are not compared here.
class PathManagerPositionPlayerAdapter : public BSTEventSink<PositionPlayerEvent>,
                                        public BSTEventSink<TESSleepStartEvent>,
                                        public BSTEventSink<TESSleepStopEvent>,
                                        public BSTEventSink<TESWaitStartEvent>,
                                        public BSTEventSink<TESWaitStopEvent>
{
public:
    BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* incoming, BSTEventSource<PositionPlayerEvent>* sender) override;  // at 0x650a10, compared under the other declaration
    BSEventNotifyControl ProcessEvent(const TESSleepStartEvent* incoming, BSTEventSource<TESSleepStartEvent>* sender) override;
    BSEventNotifyControl ProcessEvent(const TESSleepStopEvent* incoming, BSTEventSource<TESSleepStopEvent>* sender) override;
    BSEventNotifyControl ProcessEvent(const TESWaitStartEvent* incoming, BSTEventSource<TESWaitStartEvent>* sender) override;
    BSEventNotifyControl ProcessEvent(const TESWaitStopEvent* incoming, BSTEventSource<TESWaitStopEvent>* sender) override;
};

// The sleep and wait movement controller adapter: the same five events in its own base order.
// Its overrides are declared for the function table only; they are not compared here.
class PlayerSleepWaitMovementControllerAdapter : public BSTEventSink<TESSleepStartEvent>,
                                                 public BSTEventSink<TESSleepStopEvent>,
                                                 public BSTEventSink<TESWaitStartEvent>,
                                                 public BSTEventSink<TESWaitStopEvent>,
                                                 public BSTEventSink<PositionPlayerEvent>
{
public:
    void SwitchToLoadedSet();  // compared: 0x664190

    BSEventNotifyControl ProcessEvent(const TESSleepStartEvent* incoming, BSTEventSource<TESSleepStartEvent>* sender) override;
    BSEventNotifyControl ProcessEvent(const TESSleepStopEvent* incoming, BSTEventSource<TESSleepStopEvent>* sender) override;
    BSEventNotifyControl ProcessEvent(const TESWaitStartEvent* incoming, BSTEventSource<TESWaitStartEvent>* sender) override;
    BSEventNotifyControl ProcessEvent(const TESWaitStopEvent* incoming, BSTEventSource<TESWaitStopEvent>* sender) override;
    BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* incoming, BSTEventSource<PositionPlayerEvent>* sender) override;
};
