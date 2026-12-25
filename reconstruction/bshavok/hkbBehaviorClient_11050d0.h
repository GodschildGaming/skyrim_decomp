// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCharacterControlCommand, hkbBehaviorClient: EXE_RTTI
// EnableControl, DisableControl, character, enable, CommandSink_11050d0, Receive, Send, callback, a_character, a_enable, a_command: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObjectInlineView.h"

// Tells the receiver to start or stop controlling one character.
class hkbCharacterControlCommand : public hkReferencedObjectInlineView
{
public:
    hkbCharacterControlCommand(std::uint64_t a_character, bool a_enable) :
        character(a_character),
        enable(a_enable)
    {}

    std::uint64_t character;  // 10
    bool          enable;     // 18
};
static_assert(sizeof(hkbCharacterControlCommand) == 0x20, "hkbCharacterControlCommand size");

// The base through which the client sends commands: it hands them on to the callback it was given.
class CommandSink_11050d0
{
public:
    virtual ~CommandSink_11050d0();                                // 00
    virtual void Receive(hkReferencedObjectInlineView* a_command);  // 01

    void Send(hkReferencedObjectInlineView& a_command);  // callee at 0x1123fe0

    void (*callback)(void* a_command);  // 08
};
static_assert(sizeof(CommandSink_11050d0) == 0x10, "CommandSink_11050d0 size");

// A partial view of the client side of the behavior system.
class hkbBehaviorClient : public hkReferencedObjectInlineView, public CommandSink_11050d0
{
public:
    void EnableControl(std::uint64_t a_character);
    void DisableControl(std::uint64_t a_character);
};
