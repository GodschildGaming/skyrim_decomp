// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the stream type and the text writer come from the included header.
// SPDX-License-Identifier: CC0-1.0
// 0xe61d70 Obje61d70::Write
// CI hash: 0xe61d70 ?Write@Obje61d70@@QEAAXPEAUStream_e606c0@@@Z
// Adapted bodies: none
#include "Obje61d70.h"

// Writes a 32-bit number to the stream.
inline void WriteNumber(Stream_e606c0* a_stream, std::uint32_t a_value)
{
    a_stream->methods->write(a_stream, &a_value, sizeof(a_value));
}

// Writes a flag to the stream as one byte, 0 or 1.
inline void WriteFlag(Stream_e606c0* a_stream, bool a_value)
{
    const std::uint8_t byteValue = a_value ? 1 : 0;
    a_stream->methods->write(a_stream, &byteValue, sizeof(byteValue));
}

// Writes the fields to the stream in order. The two texts go through a helper that presumably writes a text with its length.
void Obje61d70::Write(Stream_e606c0* a_stream)
{
    WriteNumber(a_stream, unk10);
    writePayload_e606c0(a_stream, &text18);
    writePayload_e606c0(a_stream, &text20);
    WriteNumber(a_stream, unk28);
    WriteFlag(a_stream, unk2C);
    WriteNumber(a_stream, unk30);
    WriteNumber(a_stream, unk34);
    WriteNumber(a_stream, unk38);
    WriteNumber(a_stream, unk3C);
    WriteNumber(a_stream, unk40);
}
