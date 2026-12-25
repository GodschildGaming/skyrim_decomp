// Source exposure: mixed (community method name; pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBinaryStreamReader, NiStreamReader, NiExtraDataBase, NiFloatsExtraData: STANDIN GUESS(low); only the members the body touches
// NiFloatsExtraData::LoadBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiExtraDataBase::LoadBinary, AllocFloatArray, NiBinaryStreamReader::position08, NiBinaryStreamReader::readFn10, NiStreamReader::istr298, NiFloatsExtraData::size18, NiFloatsExtraData::data20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiBinaryStreamReader
{
    using ReadFn = std::uint32_t (*)(NiBinaryStreamReader* self, void* buffer, std::uint32_t bytes, std::uint32_t* componentSizes, std::uint32_t numComponents);

    std::uint8_t unk00[0x08];
    std::uint32_t position08;
    std::uint32_t unk0C;
    ReadFn readFn10;

    // Reads typed elements from the stream and advances the byte position.
    template <class T>
    void ReadElements(T* dest, std::uint32_t count)
    {
        std::uint32_t componentSize = sizeof(T);
        std::uint32_t totalBytes = count * static_cast<std::uint32_t>(sizeof(T));
        std::uint32_t bytesRead = readFn10(this, dest, totalBytes, &componentSize, 1);
        position08 += bytesRead;
    }
};

struct NiStreamReader
{
    std::uint8_t unk00[0x298];
    NiBinaryStreamReader* istr298;
};

void* AllocFloatArray(std::size_t bytes);

class NiExtraDataBase
{
public:
    void LoadBinary(NiStreamReader& stream);

    std::uint8_t unk00[0x18];
};

class NiFloatsExtraData : public NiExtraDataBase
{
public:
    void LoadBinary(NiStreamReader& stream);

private:
    std::uint32_t size18;
    std::uint32_t unk1C;
    float* data20;
};
