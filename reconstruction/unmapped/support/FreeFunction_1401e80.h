// Source exposure: binary-analysis (the pinned image listing and the names it compares with).
// Code origin: written from the pinned image listing, in the form of the merged unit at 0x1400fb0 (unmapped/support/FreeFunction_1400fb0)
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x1400fb0 (unmapped/support/FreeFunction_1400fb0.cpp)
// ParseTransactionState_1401e80, TransactionState_1401e80, TransactionState_1401e80::Unknown, OptionalTransactionState_1401e80, OptionalTransactionState_1401e80::value, OptionalTransactionState_1401e80::hasValue, CompareNoCase_128eb20, a_lhs, a_rhs, a_name, a_value: GUESS(low)
// TransactionState_1401e80::Started, TransactionState_1401e80::Running, TransactionState_1401e80::ClientDone, TransactionState_1401e80::Checking, TransactionState_1401e80::Stopped, TransactionState_1401e80::Unsuccessful, TransactionState_1401e80::Finished: GUESS(low); after the meaning of the name each one is parsed from
// g_name1b0f278, g_name1b0f284, g_name1b0f290, g_name1b0f2a0, g_name1b0f2b0, g_name1b0f2c0, g_name1b0f2cc: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Compares two strings, ignoring case, by passing them on to the C runtime; declared as in the merged unit at 0x1400fb0.
int CompareNoCase_128eb20(const char* a_lhs, const char* a_rhs);  // callee at 0x128eb20, declared only

// The names used by the web service.
extern const char g_name1b0f278[];  // 0x1b0f278
extern const char g_name1b0f284[];  // 0x1b0f284
extern const char g_name1b0f290[];  // 0x1b0f290
extern const char g_name1b0f2a0[];  // 0x1b0f2a0
extern const char g_name1b0f2b0[];  // 0x1b0f2b0
extern const char g_name1b0f2c0[];  // 0x1b0f2c0
extern const char g_name1b0f2cc[];  // 0x1b0f2cc

// Says how far an operation of the service has come. guess: that the operation is a transaction.
enum class TransactionState_1401e80 : std::int64_t
{
    Unknown = 0,
    Started = 1,
    Running = 2,
    ClientDone = 3,
    Checking = 4,
    Stopped = 5,
    Unsuccessful = 6,
    Finished = 7
};

// A parsed value, and whether there is one.
struct OptionalTransactionState_1401e80
{
    // Holds a_value.
    OptionalTransactionState_1401e80(TransactionState_1401e80 a_value) :
        hasValue(true)
    {
        value = a_value;
    }

    TransactionState_1401e80 value;     // 00
    bool                     hasValue;  // 08
};
static_assert(offsetof(OptionalTransactionState_1401e80, hasValue) == 0x8, "OptionalTransactionState_1401e80::hasValue offset");

OptionalTransactionState_1401e80 ParseTransactionState_1401e80(const char* a_name);  // compared: 0x1401e80
