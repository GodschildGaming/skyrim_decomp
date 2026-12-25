// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// NamedValue_594780, Text594780, Set10d710, NamedRecord594780, a_text, a_length, a_record, id, name, value, text, length, capacity: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// A string that owns its characters.
struct Text594780
{
    Text594780() : text(nullptr), length(0), capacity(0) {}
    ~Text594780();  // callee at 0x10d6a0

    bool Set10d710(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710

    Text594780& operator=(const char* a_text)
    {
        Set10d710(a_text, 0);
        return *this;
    }

    char*         text;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(Text594780) == 0x10, "Text594780 size");

// The record a value is made from; it does not own its name.
struct NamedRecord594780
{
    std::uint32_t id;     // 00
    const char*   name;   // 08
    std::uint32_t value;  // 10
};

// A number with a name and an id.
class NamedValue_594780
{
public:
    explicit NamedValue_594780(const NamedRecord594780* const& a_record);

    std::uint32_t id;     // 00
    Text594780    name;   // 08
    std::uint32_t value;  // 18
};
static_assert(offsetof(NamedValue_594780, name) == 0x08, "name offset");
static_assert(offsetof(NamedValue_594780, value) == 0x18, "value offset");
