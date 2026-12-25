// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: the call operators are adapted from CallableBase_1485290.h (unmapped/support) of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0); the reply types are from CallableBase_130e760.h (unmapped/support). Offsets, sizes and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the shape of the call operators, from CallableBase_1485290.h (unmapped/support) of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0)
// ReplyHandler13aab60, ReplyHandler13b4250: GUESS(low) STANDIN; the callables of two replies, named by address
// Message1303900, unk000, length, text, a_format: GUESS(low) STANDIN; a formatted text
// Function1326980, Function12fd760, ReportResult13aab60, SetFlagB959, a_result, a_severity, a_text, a_params, a_holder: GUESS(low)
// kFlaggedResult, kErrorSeverity, g_format1b035a8, g_format1b05388: GUESS(low)
// CallableBase, ReplyText128b220, ReplyParams130e760, ReplyFunction130e760, Status12eea70: declared and labelled in CallableBase_130e760.h and the headers it includes
// Function12fc5f0, Root1305b10, Inner1305b10, State1305b10: GUESS(low); declared in the included header FreeFunction_1305b10.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "Callback.h"
#include "CallableBase_130e760.h"
#include "FreeFunction_1305b10.h"

// A short text that is formatted when it is made.
struct Message1303900
{
    Message1303900(const char* a_format, ...);  // callee at 0x1303900

    std::uint64_t unk000;     // 000
    std::uint64_t length;     // 008
    char          text[250];  // 010
};
static_assert(offsetof(Message1303900, text) == 0x10, "Message1303900::text offset");
static_assert(sizeof(Message1303900) == 0x110, "Message1303900 size");

extern const char g_format1b035a8[];  // at 0x1b035a8, takes two texts
extern const char g_format1b05388[];  // at 0x1b05388, takes two texts

// Callee at 0x1326980, declared only: presumably returns the name of a result.
const char* Function1326980(std::uint64_t a_result);

// Callee at 0x12fd760, declared only: presumably writes a message to the log of the library. The merged FreeFunction_12fd760.h
// declares the last two parameters as untyped pointers, because the function only hands them on; the calls here pass a result and a text.
void Function12fd760(std::uint32_t a_severity, std::uint64_t a_result, const char* a_text);

// A result that sets a flag and is not logged; what it stands for is not known.
constexpr std::uint64_t kFlaggedResult = 0x200000000001a;

// The first value that the log function is given for these errors; guess: how severe they are.
constexpr std::uint32_t kErrorSeverity = 5;

// Sets a flag in the state that the merged Function1305b10 tests.
inline void SetFlagB959(Inner1305b10& a_holder)
{
    a_holder.state->flagB959 = 1;
}

// Does nothing when the result is zero. Otherwise sets a flag for the one result that has it, and logs every other result with
// its name and the second text of the reply.
inline void ReportResult13aab60(const ReplyParams130e760& a_params)
{
    if (a_params.result != 0) {
        if (a_params.result == kFlaggedResult) {
            SetFlagB959(Function12fc5f0()->inner1A70);
        } else {
            Function12fd760(kErrorSeverity, a_params.result,
                Message1303900(g_format1b035a8, Function1326980(a_params.result), a_params.info.second.data).text);
        }
    }
}

// Receives a reply and reports its result. The call uses no members, so none are declared.
struct ReplyHandler13aab60
{
    void operator()(ReplyParams130e760 a_params) const { ReportResult13aab60(a_params); }
};

// Receives a reply of another request. The call uses no members, so none are declared.
struct ReplyHandler13b4250
{
    // Logs a result other than zero with its name and the second text of the reply.
    void operator()(ReplyParams130e760 a_params) const
    {
        if (a_params.result != 0) {
            Function12fd760(kErrorSeverity, a_params.result,
                Message1303900(g_format1b05388, Function1326980(a_params.result), a_params.info.second.data).text);
        }
    }
};
