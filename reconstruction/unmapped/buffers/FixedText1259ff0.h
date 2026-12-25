// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedText1259ff0, Append, AppendText, Format, Reserve, a_text, a_count, a_size, a_format, a_arguments, unk00, length, text, Capacity, Parts, kSize: GUESS(low) STANDIN; the text classes are not identified
// CheckRoom, Copier, text1ae7c10: GUESS(low) STANDIN
// Adapted bodies: Append and AppendText follow the merged unmapped/buffers/FixedText1259ee0.cpp (this project, CC0-1.0).
#pragma once

#include <cstdarg>
#include <cstddef>

#include "../support/TextFormat128f170.h"
#include "../support/WarningLog12586a0.h"
#include "InlineTextShared.h"

extern const char text1ae7c10[];  // message text in the program's read-only data

// Text with room for Capacity characters; what does not fit is cut off.
// Parts names the two helpers a text type calls: CheckRoom, and Copier, which some types share.
template <std::size_t Capacity, class Parts>
class FixedText1259ff0
{
public:
    static constexpr std::size_t kSize = Capacity + 1;

    FixedText1259ff0() :
        unk00(0),
        length(0)
    {
        text[0] = 0;
    }

    // Starts with formatted text.
    // NOTE: unlike the constructor above, this one leaves unk00 unset.
    FixedText1259ff0(const char* a_format, ...);

    // Appends a_count characters of a_text and warns when there is a count without a text.
    void Append(const char* a_text, std::size_t a_count);

    // Appends the characters of a_text that still fit.
    void AppendText(const char* a_text, std::size_t a_count)
    {
        if (a_count == 0) {
            return;
        }
        Parts::CheckRoom(this, length + a_count <= Capacity, InlineTextShared::text1acd350);
        std::size_t room = Capacity - length;
        if (a_count < room) {
            room = a_count;
        }
        Parts::Copier::Copy(text + length, room, a_text, room);
        length += room;
        text[length] = 0;
    }

    // Replaces the text with formatted text.
    void Format(const char* a_format, std::va_list a_arguments)
    {
        const int needed = TextFormat128f170::Write(nullptr, 0, a_format, a_arguments);
        if (needed < 0) {
            return;
        }
        if (static_cast<std::size_t>(needed) > Capacity) {
            Reserve(static_cast<std::size_t>(needed) + 1);
        }
        const int written = TextFormat128f170::Write(text, kSize, a_format, a_arguments);
        if (written >= 0 && static_cast<std::size_t>(written) <= Capacity) {
            length = written;
        } else {
            length = Capacity;
        }
    }

    // Warns when a_size is more than the text holds; the size never changes.
    void Reserve(std::size_t a_size)
    {
        if (a_size > kSize) {
            WRITE_WARNING_LOG(Text_1acd380, InlineTextShared::text1acfa70);
            WRITE_WARNING_LOG(Text_1acd380, text1ae7c10);
        }
    }

    std::size_t unk00;   // 00
    std::size_t length;  // 08
    char text[kSize];    // 10
};

template <std::size_t Capacity, class Parts>
void FixedText1259ff0<Capacity, Parts>::Append(const char* a_text, std::size_t a_count)
{
    if (a_text) {
        AppendText(a_text, a_count);
        return;
    }
    if (a_count) {
        WRITE_WARNING_LOG(Text_1acd380, Text_1acd328);
    }
}

template <std::size_t Capacity, class Parts>
FixedText1259ff0<Capacity, Parts>::FixedText1259ff0(const char* a_format, ...)
{
    length = 0;
    text[0] = 0;
    std::va_list arguments;
    va_start(arguments, a_format);
    Format(a_format, arguments);
    va_end(arguments);
}
