// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original reconstruction; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x149a140 BSScript::ErrorLogger::PostSourceError
// CI hash: 0x149a140 ?PostSourceError@ErrorLogger@BSScript@@QEAAXPEBDI0W4Severity@12@@Z
// 0x149a2d0 BSScript::ErrorLogger::GetThreadErrorCount
// CI hash: 0x149a2d0 ?GetThreadErrorCount@ErrorLogger@BSScript@@QEBAIXZ
// 0x149a3c0 BSScript::ErrorLogger::GetThreadWarningCount
// CI hash: 0x149a3c0 ?GetThreadWarningCount@ErrorLogger@BSScript@@QEBAIXZ
// Adapted bodies: through the included headers BSSpinLock::Unlock and the guard destructor (src/RE/B/BSAtomic.cpp:54 and :109); BSTScatterTable::do_find (include/RE/B/BSTHashMap.h:432) from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
#include "ErrorLogger_149a140.h"

namespace BSScript
{
    // Posts a message about one line of a script source.
    void ErrorLogger::PostSourceError(const char* a_source, std::uint32_t a_line, const char* a_message, Severity a_severity)
    {
        AutoMemContext context(kScriptGeneralContext);
        char place[0x400];
        FormatString(place, sizeof(place), sourceLineFormat, a_source, a_line);
        PostErrorAt(place, a_message, a_severity);
    }

    // The number of errors the calling thread has posted since the last reset.
    std::uint32_t ErrorLogger::GetThreadErrorCount() const
    {
        BSSpinLockGuard_199fa0 guard(threadErrorsLock);
        PerThreadErrorCounts counts;
        GetThreadCounts(GetCurrentThreadId(), counts);
        return counts.errorCount;
    }

    // The number of warnings the calling thread has posted since the last reset.
    std::uint32_t ErrorLogger::GetThreadWarningCount() const
    {
        BSSpinLockGuard_199fa0 guard(threadErrorsLock);
        PerThreadErrorCounts counts;
        GetThreadCounts(GetCurrentThreadId(), counts);
        return counts.warningCount;
    }
}
