// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through GuardedLogEmitters1.h).
// Code origin: original reconstruction from the pinned image listing; the event type comes from EventCall1468070.h.
// SPDX-License-Identifier: CC0-1.0
// SocketSendResult1468470, SocketSendReport1468470, g_pongSendFormat1b1da08, g_pingSendFormat1b1da48, g_successText1b1da00, g_failedText1b0f2cc: GUESS(low) STANDIN; the classes are unknown, the two formats are log lines about ping and pong messages of a web socket
// LogFilter1468470, a_channel, a_level, Invoke, report, operation, a_event, kLevel: GUESS(low)
// unk00: GUESS(low); named by offset, purpose unknown
// gLogChannel_20d5020: GUESS(low) STANDIN; the same declaration as in unmapped/support/FreeFunction_1258680.h
// Event1468070, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0, Obj12f8170, Obj12f81e0: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/Obj12f8170.h"
#include "../unmapped/support/Obj12f81e0.h"
#include "../unmapped/wrappers/GuardedLogEmitters1.h"
#include "EventCall1468070.h"

extern "C" unsigned int gLogChannel_20d5020;  // data at 0x20d5020

// Tells whether a channel suppresses a level. Declared as a C++ function, because the library lets exceptions pass
// here; the included GuardedLogEmitters1.h has it with C linkage.
bool LogFilter1468470(unsigned int a_channel, int a_level);  // callee at 0x128c360

extern const char g_pongSendFormat1b1da08[];  // data at 0x1b1da08
extern const char g_pingSendFormat1b1da48[];  // data at 0x1b1da48
extern const char g_successText1b1da00[];     // data at 0x1b1da00
extern const char g_failedText1b0f2cc[];      // data at 0x1b0f2cc

// Logs whether a ping or a pong was sent; Format is the log line.
template <const char* Format>
class SocketSendReport1468470
{
public:
    // Takes the event by value.
    void operator()(Event1468070 a_event) const
    {
        constexpr int kLevel = 0;
        if (!LogFilter1468470(gLogChannel_20d5020, kLevel)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5020) <= kLevel) {
                Obj12f8170::Function12f8170(kLevel, Format, a_event.unk10 == 0 ? g_successText1b1da00 : g_failedText1b0f2cc, operation);
            }
            if (LogSinkEn_128c1a0(kLevel, gLogChannel_20d5020)) {
                Obj12f81e0::Function12f81e0(kLevel, Format, a_event.unk10 == 0 ? g_successText1b1da00 : g_failedText1b0f2cc, operation);
            }
        }
    }

    void* operation;  // 00
};

// Called with the outcome of sending a ping or a pong.
template <const char* Format>
class SocketSendResult1468470
{
public:
    void Invoke(Event1468070&& a_event);

private:
    std::uint64_t                   unk00;   // 00
    SocketSendReport1468470<Format> report;  // 08
};

// Hands the event over to the report.
template <const char* Format>
void SocketSendResult1468470<Format>::Invoke(Event1468070&& a_event)
{
    report(static_cast<Event1468070&&>(a_event));
}
