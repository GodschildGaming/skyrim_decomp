// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; no engine or middleware source was used
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptMessageType_d2b910, kScriptError, kScriptWarning, kScriptMessage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); three values of GFxLogConstants::LogMessageType there
// GASEnvironment_d2b910: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class is GASEnvironment
// LogScriptError, GetGFxLog, scriptLog, unk0F0, ScriptLog_d2b910, ScriptLog_d2b910::LogMessageVarg, unk00, log, unk10, addSuffix, suffix: GUESS(low)
// FormatText_d1ad40, FormatTarget_d2b910, kind, buffer, size, TextSpan_d2b910, data, length, g_messageWithSuffix_1a28e88: GUESS(low)
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <cstring>

#include "GASEnvironment_d27ac0.h"
#include "GFxLog_d816c0.h"

// The kinds of script message that the log tells apart.
enum ScriptMessageType_d2b910 : std::uint32_t
{
    kScriptError = 0x20,
    kScriptWarning = 0x21,
    kScriptMessage = 0x22
};

// A piece of text with its length.
struct TextSpan_d2b910
{
    const char* data;    // 00
    std::size_t length;  // 08
};

// guess: where formatted text is written to, and kind 2 means a buffer of a fixed size.
struct FormatTarget_d2b910
{
    FormatTarget_d2b910(char* a_buffer, std::size_t a_size) :
        kind(2),
        buffer(a_buffer),
        size(a_size)
    {
    }

    std::uint32_t kind;    // 00
    char*         buffer;  // 08
    std::size_t   size;    // 10
};
static_assert(sizeof(FormatTarget_d2b910) == 0x18, "FormatTarget_d2b910 size");

// guess: writes a format with its two texts filled in.
std::size_t FormatText_d1ad40(const FormatTarget_d2b910& a_target, const char* a_format, const TextSpan_d2b910& a_first, const char* const& a_second);  // callee at 0xd1ad40, declared only

// The format that puts the suffix behind the message and ends the line.
extern const char g_messageWithSuffix_1a28e88[];

// guess: a log for script messages; the code shows that it can add a suffix to each message.
struct ScriptLog_d2b910
{
    // Sends a message to the log, if there is one. With a suffix, a line break at the end of the format is dropped first.
    void LogMessageVarg(std::uint32_t a_type, const char* a_format, std::va_list a_arguments) const
    {
        if (!log) {
            return;
        }

        if (addSuffix) {
            char        text[0x100];
            std::size_t length = std::strlen(a_format);
            if (a_format[length - 1] == 10) {
                --length;
            }
            FormatTarget_d2b910 target(text, sizeof(text));
            TextSpan_d2b910     message{ a_format, length };
            FormatText_d1ad40(target, g_messageWithSuffix_1a28e88, message, suffix);
            log->LogMessageVarg(a_type, text, a_arguments);
        } else {
            log->LogMessageVarg(a_type, a_format, a_arguments);
        }
    }

    std::uint64_t unk00;      // 00
    GFxLog*       log;        // 08
    std::uint16_t unk10;      // 10
    bool          addSuffix;  // 12
    const char*   suffix;     // 18
};
static_assert(offsetof(ScriptLog_d2b910, addSuffix) == 0x12, "ScriptLog_d2b910::addSuffix offset");
static_assert(offsetof(ScriptLog_d2b910, suffix) == 0x18, "ScriptLog_d2b910::suffix offset");

// The merged GASEnvironment (GASEnvironment_d27ac0.h) ends after its target; this view adds the script log at 0x140 and the type of the target's log.
class GASEnvironment_d2b910 : public GASEnvironment
{
public:
    void LogScriptError(const char* a_format, ...);  // compared: 0xd2b910

    // The log that the target gives, or null.
    GFxLog* GetGFxLog() { return static_cast<GFxLog*>(target_e8->Method2A()); }

    std::uint64_t     unk0F0[10];  // 0F0
    ScriptLog_d2b910* scriptLog;   // 140
};
static_assert(offsetof(GASEnvironment_d2b910, scriptLog) == 0x140, "GASEnvironment_d2b910::scriptLog offset");
