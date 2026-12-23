// Source exposure: mixed (2013 map names; the image's run-time type information and reflection data; community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorClient, hkbBehaviorClient::playAll, hkbBehaviorClient::pauseAll, hkbBehaviorClient::stopAll: SYMBOLS(tesv-2013-map); a partial view
// hkbSimulationControlCommand_11047b0: STANDIN EXE_RTTI; a view of hkbSimulationControlCommand
// SimulationControlCommand, COMMAND_PLAY, COMMAND_PAUSE, COMMAND_STEP, COMMAND_STOP, COMMAND_ACCUMULATE_MOTION, COMMAND_DO_NOT_ACCUMULATE_MOTION: OBSERVED; the enumeration in the image's reflection data
// command, a_command, listener: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObjectInlineView.h"
#include "../bscore/Unlock1123fe0.h"

// A command for a running simulation. The shared hkbSimulationControlCommand_10d0d60.h has neither the
// command nor a constructor for a new object, and its base keeps the destructor out of line.
class hkbSimulationControlCommand_11047b0 : public hkReferencedObjectInlineView
{
public:
    enum SimulationControlCommand
    {
        COMMAND_PLAY,
        COMMAND_PAUSE,
        COMMAND_STEP,
        COMMAND_STOP,
        COMMAND_ACCUMULATE_MOTION,
        COMMAND_DO_NOT_ACCUMULATE_MOTION
    };

    explicit hkbSimulationControlCommand_11047b0(SimulationControlCommand a_command) :
        command(static_cast<std::uint8_t>(a_command))
    {}

    std::uint8_t command;  // 10
};
static_assert(offsetof(hkbSimulationControlCommand_11047b0, command) == 0x10, "command offset");

// The client's end of a remote behavior connection.
class hkbBehaviorClient : public hkReferencedObjectInlineView
{
public:
    void playAll();   // compared: 0x11047b0
    void pauseAll();  // at 0x11047f0, defined in its own unit
    void stopAll();   // at 0x1104830, defined in its own unit

    // In the image this part is a second base class, hkRemoteObjectClientSideListener, and the member function
    // of the shared placeholder at 0x1123fe0 is its sendObject.
    Unlock1123fe0 listener;  // 10
};
static_assert(offsetof(hkbBehaviorClient, listener) == 0x10, "listener offset");
