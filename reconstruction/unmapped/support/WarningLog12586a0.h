// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// WarningLog12586a0, kLevel, WRITE_WARNING_LOG, format, message: GUESS(low) STANDIN; the owner of the log functions is unknown
// Adapted bodies: the call sequence is the one in the merged unmapped/buffers/InlineText1270740.cpp (this project, CC0-1.0).
#pragma once

#include "../wrappers/NullCheckedLogForwarders.h"

// The level that WRITE_WARNING_LOG logs at.
struct WarningLog12586a0
{
    static constexpr int kLevel = 3;
};

// Writes one warning line to the console and to the log sink, unless the channel filters it out.
// guess: a logging macro; the pinned image repeats this sequence at each use, also where one function writes two warnings.
#define WRITE_WARNING_LOG(format, message)                                                                          \
    do {                                                                                                            \
        if (!LogFilter_128c360(gLogChannel_20d5024, WarningLog12586a0::kLevel)) {                                   \
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= WarningLog12586a0::kLevel) { \
                LogConsole_12586a0(WarningLog12586a0::kLevel, format, message);                                     \
            }                                                                                                       \
            if (LogSinkEn_128c1a0(WarningLog12586a0::kLevel, gLogChannel_20d5024)) {                                \
                LogSink_12586e0(WarningLog12586a0::kLevel, format, message);                                        \
            }                                                                                                       \
        }                                                                                                           \
    } while (0)
