// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: declarations after CommonLibSSE-NG, reduced to what the including units use; other names as labelled; inline bodies are original unless credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this header.
// emptyStateName33d3b50, overriddenSignatureMessage, stateFunctionMessage, CheckOverriddenFunction, CheckOverriddenFunction::linker, CheckOverriddenFunction::type, CheckOverriddenFunction::failed, CheckStateFunction, CheckStateFunction::linker, CheckStateFunction::type, CheckStateFunction::failed: GUESS(low)
// ForEachResult, ForEachResult::kStop, ForEachResult::kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_function: GUESS(low); parameters
#pragma once

#include "bsscript/LinkerProcessor_14de860.h"

// The name of the state a class is in when it is in no named state.
extern const BSFixedString emptyStateName33d3b50;  // rva: 0x33d3b50

extern const char overriddenSignatureMessage[];  // rva: 0x1b2e130, names the function, its class and the parent class
extern const char stateFunctionMessage[];        // rva: 0x1b2e1a0, names the function, its state and its class

namespace BSContainer
{
    // What a visitor wants of the loop that calls it.
    enum class ForEachResult : std::uint32_t
    {
        kStop = 0,
        kContinue = 1
    };
}

namespace BSScript
{
    // Checks each function a class overrides against the function of its parent class.
    class CheckOverriddenFunction
    {
    public:
        BSContainer::ForEachResult operator()(const IFunction* a_function);  // compared: 0x14e3750

        LinkerProcessor* linker;     // 00
        const ObjectTypeInfo* type;  // 08
        bool failed;                 // 10
    };
    static_assert(offsetof(CheckOverriddenFunction, failed) == 0x10, "CheckOverriddenFunction::failed offset");

    // Checks each function of a named state against the function the class has outside its states.
    class CheckStateFunction
    {
    public:
        BSContainer::ForEachResult operator()(const IFunction* a_function);  // compared: 0x14e3d00

        LinkerProcessor* linker;     // 00
        const ObjectTypeInfo* type;  // 08
        bool failed;                 // 10
    };
    static_assert(offsetof(CheckStateFunction, failed) == 0x10, "CheckStateFunction::failed offset");
}
