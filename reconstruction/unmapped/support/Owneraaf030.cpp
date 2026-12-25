// Source exposure: mixed (the pinned image listing; CrashLogger PDB names of neighbouring functions).
// Code origin: adapted from the merged 0xaaf0d0 (unmapped/support/Owneraaf0d0_aaf0d0), itself a twin of 0xaaef40; the argument types and the argument-list form come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xaaf030 Owneraaf030::WriteShort
// CI hash: 0xaaf030 ?WriteShort@Owneraaf030@@QEAAPEAV1@F@Z
// 0xaaf080 Owneraaf030::WriteUnsignedShort
// CI hash: 0xaaf080 ?WriteUnsignedShort@Owneraaf030@@QEAAPEAV1@G@Z
// 0xaaf170 Owneraaf030::WriteFloat
// CI hash: 0xaaf170 ?WriteFloat@Owneraaf030@@QEAAPEAV1@M@Z
// 0xaaf360 Owneraaf030::WriteFormatted
// CI hash: 0xaaf360 ?WriteFormatted@Owneraaf030@@QEAAXPEBDZZ
// Adapted bodies: the compared bodies, from 0xaaf0d0 (unmapped/support/Owneraaf0d0_aaf0d0.cpp).
#include "Owneraaf030.h"

// Formats the signed number into a local buffer, writes the text out through the writer and returns itself.
Owneraaf030* Owneraaf030::WriteShort(std::int16_t a_value)
{
    constexpr std::uint32_t kBufferSize = 10024;
    char buffer[kBufferSize];
    Calleeaa57b0(buffer, kBufferSize, kFormataaf030, a_value);
    Calleeaaf830(writer, buffer);
    return this;
}

// Formats the unsigned number into a local buffer, writes the text out through the writer and returns itself.
Owneraaf030* Owneraaf030::WriteUnsignedShort(std::uint16_t a_value)
{
    constexpr std::uint32_t kBufferSize = 10024;
    char buffer[kBufferSize];
    Calleeaa57b0(buffer, kBufferSize, kFormataaf080, a_value);
    Calleeaaf830(writer, buffer);
    return this;
}

// Formats the floating-point number into a local buffer, writes the text out through the writer and returns itself.
Owneraaf030* Owneraaf030::WriteFloat(float a_value)
{
    constexpr std::uint32_t kBufferSize = 10024;
    char buffer[kBufferSize];
    Calleeaa57b0(buffer, kBufferSize, kFormataaf170, a_value);
    Calleeaaf830(writer, buffer);
    return this;
}

// Formats the arguments with the caller's format text and writes the result out through the writer.
void Owneraaf030::WriteFormatted(const char* a_format, ...)
{
    constexpr std::uint32_t kBufferSize = 10024;
    char buffer[kBufferSize];
    std::va_list arguments;
    va_start(arguments, a_format);
    Calleeaa5810(buffer, kBufferSize, a_format, arguments);
    va_end(arguments);
    Calleeaaf830(writer, buffer);
}
