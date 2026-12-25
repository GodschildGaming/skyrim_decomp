// Source exposure: binary-analysis (the pinned image listing).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of a standard template over stand-in element types
// SPDX-License-Identifier: CC0-1.0
// JsonObjectValues: GUESS(low); the name of the unit. The nodes of its map look like the named members of a JSON object
// JsonKey, JsonValue, text, policy, length, kOwned, unk00: GUESS(low) STANDIN; the key and the value of the map, not identified
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <map>

// A name that may own its text.
struct JsonKey
{
    enum : std::uint32_t
    {
        kOwned = 1
    };

    JsonKey(const JsonKey& a_other);
    // Frees the text when the key owns it.
    ~JsonKey()
    {
        if (text && policy == kOwned) {
            std::free(text);
        }
    }
    bool operator<(const JsonKey& a_other) const;

    char*         text;         // 00
    std::uint32_t policy : 2;   // 08
    std::uint32_t length : 30;  // 08, from bit 2
};
static_assert(sizeof(JsonKey) == 0x10, "JsonKey size");

// What is stored under a name.
struct JsonValue
{
    JsonValue();
    JsonValue(const JsonValue& a_other);
    ~JsonValue();  // callee at 0xa7cbd0

    std::uint64_t unk00[5];  // 00
};
static_assert(sizeof(JsonValue) == 0x28, "JsonValue size");

// Names the unit; the compared function is a member of std::map<JsonKey, JsonValue>.
struct JsonObjectValues
{
};
