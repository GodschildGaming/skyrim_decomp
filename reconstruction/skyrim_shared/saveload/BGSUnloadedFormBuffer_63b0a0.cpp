// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d0ad50.cpp:177
// 0x63b0a0 BGSUnloadedFormBuffer::Initialize
// CI hash: 0x63b0a0 ?Initialize@BGSUnloadedFormBuffer@@QEAAXPEADIW4ENUM_FORM_ID@@E@Z
// Adapted bodies: the function, the working buffer and the size bits follow the cited ones of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSUnloadedFormBuffer_63b0a0.h"

#include <cstring>

// Layout of the block: header, stored size, original size (0 when the data is not compressed), data.
void BGSUnloadedFormBuffer::Initialize(
    char* a_buffer, std::uint32_t a_bufferSize, ENUM_FORM_ID a_formType, std::uint8_t a_version)
{
    const SIZE_TYPE     sizeType = GetSizeTypeForSize(a_bufferSize);
    const std::uint32_t sizeBytes = GetSizeTypeSize(sizeType);

    BGSSaveLoadUtilities::ScrapBuffer<4096> compressed(a_bufferSize);
    const std::uint32_t                     compressedSize =
        BGSSaveLoadUtilities::CompressBuffer(a_buffer, a_bufferSize, compressed, a_bufferSize);
    const std::uint32_t dataSize = compressedSize ? compressedSize : a_bufferSize;

    Buffer.AllocateBuffer(2 * sizeBytes + sizeof(SavedFormHeader63b0a0) + dataSize);

    char*                  cursor = Buffer.pBuffer;
    SavedFormHeader63b0a0* header = reinterpret_cast<SavedFormHeader63b0a0*>(cursor);
    header->version = a_version;
    header->info.SetSizeType(sizeType);
    header->info.SetFormType(a_formType);
    cursor += sizeof(SavedFormHeader63b0a0);

    SaveGameSizeToBuffer(cursor, dataSize, sizeType);
    cursor += sizeBytes;
    SaveGameSizeToBuffer(cursor, compressedSize ? a_bufferSize : 0, sizeType);
    cursor += sizeBytes;
    std::memcpy(cursor, compressedSize ? static_cast<char*>(compressed) : a_buffer, dataSize);
}
