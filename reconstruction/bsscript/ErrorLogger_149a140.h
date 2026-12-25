// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: declarations after CommonLibSSE-NG, reduced to what the including units use; other names as labelled; inline bodies are original unless credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this header.
// sourceLineFormat, ErrorLogger::PostError, ErrorLogger::PostSourceError, ErrorLogger::PostErrorAt, ErrorLogger::GetThreadErrorCount, ErrorLogger::GetThreadWarningCount, ErrorLogger::GetThreadCounts: GUESS(low)
// ErrorLogger, ErrorLogger::Severity, ErrorLogger::Severity::kInfo, ErrorLogger::Severity::kWarning, ErrorLogger::Severity::kError, ErrorLogger::Severity::kFatal, ErrorLogger::PerThreadErrorCounts, PerThreadErrorCounts::PerThreadErrorCounts, PerThreadErrorCounts::fatalCount, PerThreadErrorCounts::errorCount, PerThreadErrorCounts::warningCount, ErrorLogger::~ErrorLogger, ErrorLogger::PostErrorImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ErrorLogger::ResetImpl, ErrorLogger::threadErrorsLock, ErrorLogger::threadErrors, LogEvent, LogEvent::errorMsg, LogEvent::severity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_message, a_severity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameters
// a_source, a_line, a_place, a_threadID, a_counts: GUESS(low); parameters
#pragma once

#include "bsscript/BSTHashMap_14b0e40.h"

// "source(line)".
extern const char sourceLineFormat[];  // rva: 0x1b23e5c

namespace BSScript
{
    struct LogEvent;

    // Collects the messages of the script system and counts them for each thread.
    class ErrorLogger : public BSTEventSource<LogEvent>
    {
    public:
        enum class Severity : std::uint32_t
        {
            kInfo,
            kWarning,
            kError,
            kFatal
        };

        // How many messages of each severity a thread has posted.
        struct PerThreadErrorCounts
        {
            PerThreadErrorCounts() :
                fatalCount(0),
                errorCount(0),
                warningCount(0)
            {
            }

            std::uint32_t fatalCount;    // 0
            std::uint32_t errorCount;    // 4
            std::uint32_t warningCount;  // 8
        };

        virtual ~ErrorLogger();                                                      // 00
        virtual void PostErrorImpl(const char* a_message, Severity a_severity) = 0;  // 01
        virtual void ResetImpl();                                                    // 02

        void PostError(const char* a_message, Severity a_severity);  // callee at 0x1499d90
        void PostSourceError(const char* a_source, std::uint32_t a_line, const char* a_message, Severity a_severity);  // compared: 0x149a140
        void PostErrorAt(const char* a_place, const char* a_message, Severity a_severity);  // callee at 0x1499f20
        std::uint32_t GetThreadErrorCount() const;    // compared: 0x149a2d0
        std::uint32_t GetThreadWarningCount() const;  // compared: 0x149a3c0

        // Copies out what the given thread has posted; a thread without an entry leaves the counts as they are.
        void GetThreadCounts(std::uint32_t a_threadID, PerThreadErrorCounts& a_counts) const
        {
            if (auto entry = threadErrors.do_find(a_threadID)) {
                a_counts = entry->value;
            }
        }

        mutable BSSpinLock threadErrorsLock;                           // 60
        BSTHashMap<std::uint32_t, PerThreadErrorCounts> threadErrors;  // 68
    };
    static_assert(sizeof(ErrorLogger) == 0x98, "ErrorLogger size");

    // One posted message.
    struct LogEvent
    {
        const char* errorMsg;            // 00
        ErrorLogger::Severity severity;  // 08
    };
    static_assert(sizeof(LogEvent) == 0x10, "LogEvent size");
}
