// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing, following the merged reconstruction/unmapped/support/FreeFunction_d6fdf0 (0xd6fdf0), which sets up the same object with other option bits.
// SPDX-License-Identifier: CC0-1.0
// Bufferd6ff70, Bufferd6ff70::Bufferd6ff70, Bufferd6ff70::~Bufferd6ff70, BufferOwnerd6ff70, BufferOwnerd6ff70::BufferOwnerd6ff70, BufferOwnerd6ff70::~BufferOwnerd6ff70, TextSettingsd6ff70, TextSettingsd6ff70::TextSettingsd6ff70, TextFormatd6ff70, TextFormatd6ff70::TextFormatd6ff70, TextStated6ff70, TextStated6ff70::TextStated6ff70, TextViewd6ff70, TextViewd6ff70::TextViewd6ff70, TextViewd6ff70::Slot00: GUESS(low) STANDIN; the classes are not identified, only the tables and the fields the functions set are observed
// Functiond6ff70, Functiond6ffe0, a_buffer, a_owner, a_limit, a_first, a_second: GUESS(low)
// owner, active, settingBits, mode, status, enabled, options, format, firstOption, secondOption, text, settings, encoding, limit, unk40, local: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// The first base: the owner the buffer was made for.
class BufferOwnerd6ff70
{
public:
    // Remembers the owner; the buffer starts inactive.
    explicit BufferOwnerd6ff70(void* a_owner) : owner(a_owner), active(false) {}

    virtual ~BufferOwnerd6ff70();  // 00

    void* owner;   // 08
    bool  active;  // 10
};
static_assert(sizeof(BufferOwnerd6ff70) == 0x18, "BufferOwnerd6ff70 size");

// The text options; the bits that are not declared here keep what they held.
struct TextSettingsd6ff70
{
    // Sets the default options.
    TextSettingsd6ff70()
    {
        settingBits = 0x21;
        mode = 0x20;
        enabled = 1;
        options = 0;
        status = 0;
    }

    std::uint32_t settingBits : 10;  // 00
    std::uint8_t  mode : 7;          // 04
    std::uint8_t  status;            // 05
    std::uint8_t  enabled : 1;       // 06
    std::uint8_t  options : 3;       // 06
};
static_assert(offsetof(TextSettingsd6ff70, status) == 0x5, "TextSettingsd6ff70::status offset");
static_assert(sizeof(TextSettingsd6ff70) == 0x8, "TextSettingsd6ff70 size");

// The number format and the two options in which the functions differ.
struct TextFormatd6ff70
{
    // Sets the default format and the two options.
    TextFormatd6ff70(bool a_first, bool a_second) : format(10), firstOption(a_first), secondOption(a_second) {}

    std::uint32_t format : 5;        // 00
    std::uint8_t  firstOption : 1;   // 04
    std::uint8_t  secondOption : 1;  // 04
};
static_assert(sizeof(TextFormatd6ff70) == 0x8, "TextFormatd6ff70 size");

// The text and how it is written.
struct TextStated6ff70
{
    // Starts without a text.
    TextStated6ff70(bool a_first, bool a_second) : text(nullptr), encoding(a_first, a_second) {}

    TextSettingsd6ff70 settings;  // 00
    char*              text;      // 08
    TextFormatd6ff70   encoding;  // 10
};
static_assert(offsetof(TextStated6ff70, text) == 0x8, "TextStated6ff70::text offset");
static_assert(sizeof(TextStated6ff70) == 0x18, "TextStated6ff70 size");

// The second base: the text state behind a table of its own.
class TextViewd6ff70 : public TextStated6ff70
{
public:
    // Passes the two options on.
    TextViewd6ff70(bool a_first, bool a_second) : TextStated6ff70(a_first, a_second) {}

    virtual void Slot00();  // 00
};
static_assert(sizeof(TextViewd6ff70) == 0x20, "TextViewd6ff70 size");

// A text buffer with room for the text inside the object.
class Bufferd6ff70 : public BufferOwnerd6ff70, public TextViewd6ff70
{
public:
    // Starts with an empty text in the inline room.
    Bufferd6ff70(void* a_owner, std::uint64_t a_limit, bool a_first, bool a_second)
        : BufferOwnerd6ff70(a_owner), TextViewd6ff70(a_first, a_second), limit(a_limit)
    {
        text = local;
        local[0] = 0;
    }

    ~Bufferd6ff70() override;

    std::uint64_t limit;        // 38
    std::uint8_t  unk40[0x1C];  // 40
    char          local[1];     // 5C, the start of the inline room
};
static_assert(offsetof(Bufferd6ff70, limit) == 0x38, "Bufferd6ff70::limit offset");
static_assert(offsetof(Bufferd6ff70, local) == 0x5C, "Bufferd6ff70::local offset");

// Both set up a buffer in place; they take the same arguments, so they are written as functions, not as two constructors.
Bufferd6ff70* Functiond6ff70(Bufferd6ff70* a_buffer, void* a_owner, std::uint64_t a_limit);  // compared: 0xd6ff70
Bufferd6ff70* Functiond6ffe0(Bufferd6ff70* a_buffer, void* a_owner, std::uint64_t a_limit);  // compared: 0xd6ffe0
