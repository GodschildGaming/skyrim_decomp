// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Context1448370, name, handle, status, logger, process1448370, logError1448370, rangeMessage1448370, domainMessage1448370, failureMessage1448370, Function1448370, context, input, result, ignoreFailure, ignoreRange: GUESS(low)
#pragma once

#include <cstdint>

struct Context1448370 {
    const char* name;
    void* handle;
    std::uint64_t* status;
    void* logger;
};

extern "C" int process1448370(void*, const char*, void*);
extern "C" void logError1448370(void*, const char*, const char*, const char*);
extern "C" const char rangeMessage1448370[];
extern "C" const char domainMessage1448370[];
extern "C" const char failureMessage1448370[];

bool Function1448370(Context1448370* context, const char* input, void* result, bool ignoreFailure, bool ignoreRange);  // compared: 0x1448370
