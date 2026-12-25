// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: original reconstruction written from the pinned image listing; the operation's base class is the merged one of OwnedOperation_1422230.h.
// SPDX-License-Identifier: CC0-1.0
// 0x12fed60 Owner12fed60::Function12fed60
// CI hash: 0x12fed60 ?Function12fed60@Owner12fed60@@QEAAXXZ
// Adapted bodies: none.
// kLowestLevel, operation: GUESS(low)
// LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0, Obj12f8130, Function12f8130, s_level12f8130, Obj12f81b0, Function12f81b0: GUESS(low) STANDIN; declared and labelled in the included headers
#include "Owner12fed60.h"

#include "../wrappers/NullCheckedLogForwarders.h"
#include "Obj12f8130.h"
#include "Obj12f81b0.h"

// Logs that the jobs are being ended and handles what has arrived. Once no job is left and the part has nothing more to do, notes that step
// and starts the operation if nothing else has.
void Owner12fed60::Function12fed60()
{
    constexpr int kLowestLevel = 0;
    if (!LogFilter_128c360(s_level12f8130, kLowestLevel)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(s_level12f8130) <= kLowestLevel) {
            Obj12f8130::Function12f8130(kLowestLevel, g_text1ae6778);
        }
        if (LogSinkEn_128c1a0(kLowestLevel, s_level12f8130)) {
            Obj12f81b0::Function12f81b0(kLowestLevel, g_text1ae6778);
        }
    }
    Function1348180();
    Operation12fed60& operation = unkD828;
    if (operation.CountOpenJobs() == 0 && !unk0760.Function1383070()) {
        unkB960 = Phase12fed60::kFinished;
        if (!operation.isStarted.exchange(true)) {
            operation.Start();
        }
    }
}
