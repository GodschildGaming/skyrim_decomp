// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ValueReader1429b90, ReadResult1429b90, kDone, kNotRead, kUnk2, kUnk3, kUnk4, kUnk5, kUnk6, kUnk8, JsonValue1429b90, ReadSigned, ReadUnsigned, ReadSigned_13e6ad0, ReadUnsigned_13e7330, ResultOf, a_key, a_value, a_out, a_status, value: GUESS(low) STANDIN; the class is not identified
#pragma once

#include <cstdint>

struct JsonValue1429b90;

// What a read returns.
enum class ReadResult1429b90 : std::int32_t
{
    kDone = 0,
    kNotRead = 1,
    kUnk2 = 2,
    kUnk3 = 3,
    kUnk4 = 4,
    kUnk5 = 5,
    kUnk6 = 6,
    kUnk8 = 8,
};

// Reads the whole number stored under a_key. Both return a status of the library, zero for success. The second refuses
// a number with a minus sign.
std::int32_t ReadSigned_13e6ad0(JsonValue1429b90* a_value, const char* a_key, std::int64_t* a_out);     // callee at 0x13e6ad0
std::int32_t ReadUnsigned_13e7330(JsonValue1429b90* a_value, const char* a_key, std::uint64_t* a_out);  // callee at 0x13e7330

// Reads numbers from a document it does not own.
class ValueReader1429b90
{
public:
    // Reads the number under a_key into a_out. Without a_out it only checks that the number can be read.
    ReadResult1429b90 ReadSigned(const char* a_key, std::int64_t* a_out);     // compared: 0x1429b90
    ReadResult1429b90 ReadUnsigned(const char* a_key, std::uint64_t* a_out);  // compared: 0x1429c30

    JsonValue1429b90** value;  // 00
};
