// Source exposure: mixed (2013 map names; community headers; the pinned image listing).
// Code origin: adapted in part: the table walk is from the merged bsscript/BSTScatterTableBase_9eb170.cpp, the rest is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x149a490 BSScript::ErrorLogger::GetGlobalFatalCount
// CI hash: 0x149a490 ?GetGlobalFatalCount@ErrorLogger@BSScript@@QEBAIXZ
// Adapted bodies: the table walk (ScatterTableIterator, ForEach) from reconstruction/bsscript/BSTScatterTableBase_9eb170.h and .cpp.
#include "ErrorLogger_149a490.h"

// Adds up the fatal errors that every thread has logged.
std::uint32_t BSScript::ErrorLogger::GetGlobalFatalCount() const
{
    BSSpinLockGuard_199fa0 guard(threadErrorsLock);
    TotalFatalFunctor fatal;
    ForEach(threadErrors, fatal);
    return fatal.total;
}
