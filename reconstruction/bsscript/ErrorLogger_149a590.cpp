// Source exposure: mixed (2013 map names; community headers; the pinned image listing).
// Code origin: adapted from the twin bsscript/ErrorLogger_149a490.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x149a590 BSScript::ErrorLogger::GetGlobalErrorCount
// CI hash: 0x149a590 ?GetGlobalErrorCount@ErrorLogger@BSScript@@QEBAIXZ
// Adapted bodies: the compared body, from its twin 0x149a490 (reconstruction/bsscript/ErrorLogger_149a490.cpp); the functor differs.
#include "ErrorLogger_149a590.h"

// Adds up the errors that every thread has logged.
std::uint32_t BSScript::ErrorLogger::GetGlobalErrorCount() const
{
    BSSpinLockGuard_199fa0 guard(threadErrorsLock);
    TotalErrorFunctor errors;
    ForEach(threadErrors, errors);
    return errors.total;
}
