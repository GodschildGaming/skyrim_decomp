// Source exposure: mixed (the pinned image listing and its run-time type information; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// JournalInputMapping::RemapHandler, InputEvent: EXE_RTTI
// BSEventNotifyControl, ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InputEventSink, InputEventSource, unk08, unk10, movieValue, g_remapHandler20bc728: GUESS(low) STANDIN; the shared IMessageBoxCallback_5b7b80.h declares the same class without a usable constructor
// The global stands at 0x20bc728; 0x9a8620 registers it as an input sink.
#pragma once

#include <cstdint>
#include "bsscaleform/GFxValue.h"

enum class BSEventNotifyControl : std::uint32_t;
class InputEvent;
class InputEventSource;

// Receives the input events of a frame.
class InputEventSink
{
public:
    virtual ~InputEventSink() {}                                                                            // 00
    virtual BSEventNotifyControl ProcessEvent(InputEvent* const* a_event, InputEventSource* a_source) = 0;  // 01
};

namespace JournalInputMapping
{
    // Waits for the key the player wants to use in place of the old one.
    class RemapHandler : public InputEventSink
    {
    public:
        constexpr RemapHandler() : unk08(0), unk10(0), movieValue{ nullptr, 0, 0, nullptr } {}
        BSEventNotifyControl ProcessEvent(InputEvent* const* a_event, InputEventSource* a_source) override;

        std::uint64_t unk08;       // 08
        std::uint64_t unk10;       // 10
        GFxValue      movieValue;  // 18
    };
    static_assert(sizeof(RemapHandler) == 0x30, "RemapHandler size");

    extern RemapHandler g_remapHandler20bc728;
}
