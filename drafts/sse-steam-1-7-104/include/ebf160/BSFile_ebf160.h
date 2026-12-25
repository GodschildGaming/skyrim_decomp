// Source exposure: mixed (community declarations; CrashLogger PDB names; an F3 sibling class-member name, name only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFile, NiFile, NiBinaryStream: EXE_RTTI
// BSFile::ReadString: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBinaryStream::_absoluteCurrentPos, NiBinaryStream::_readFn, NiBinaryStream::ReadFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSStringT, BSString, BSStringT::_data, BSStringT::_size, BSStringT::_capacity: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBinaryStream::ReadBytes, NiBinaryStream::unk0C, NiBinaryStream::unk18, BSStringT::MeasuredLength, BSStringT::StoreLength, BSStringT::Append, BSStringT::ReleaseText, BSStringT::kMaxStoredLength, BSStringT::unk0C: GUESS(low)
// BSStringT::Set: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); name only, the name merged skyrim_shared/forms/TESGlobal.h already gives the callee at RVA 0x10d710 (symbols.json binds it); the sibling file was not opened and its body is not used
// MemoryManager, Instance, Allocate, Deallocate: from bscore/MemoryManager.h; Function10c1d0, Function10c240: from unmapped/support/FreeFunction_10c1d0.h and FreeFunction_10c240.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <algorithm>
#include <cstring>

#include "../../../../reconstruction/bscore/MemoryManager.h"
#include "../../../../reconstruction/unmapped/support/FreeFunction_10c1d0.h"
#include "../../../../reconstruction/unmapped/support/FreeFunction_10c240.h"

class BSStringT
{
public:
    // A stored length of this value means the text must be measured.
    static constexpr std::uint32_t kMaxStoredLength = 0xFFFF;

    // Number of characters in the text.
    std::uint32_t MeasuredLength() const
    {
        return _size == kMaxStoredLength ? static_cast<std::uint32_t>(std::strlen(_data)) : _size;
    }

    // Stores a length, capped at the largest value the field holds.
    void StoreLength(std::uint32_t lengthOverride)
    {
        _size = static_cast<std::uint16_t>((std::min)(lengthOverride, kMaxStoredLength));
    }

    bool Set(const char* text, std::uint32_t lengthOverride = 0);
    void Append(const char* tail);

    // noexcept: the target's exception data has a terminate state covering this release.
    static void ReleaseText(char* text) noexcept
    {
        MemoryManager::Instance().Deallocate(text, false);
    }

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
    std::uint32_t unk0C;      // 0C
};
using BSString = BSStringT;
static_assert(sizeof(BSStringT) == 0x10, "BSStringT is sixteen bytes");

// Copies text in (lengthOverride overrides the measured length when not zero), growing the buffer when it is too small.
inline bool BSStringT::Set(const char* text, std::uint32_t lengthOverride)
{
    const std::uint32_t textLength = text ? static_cast<std::uint32_t>(std::strlen(text)) : 0;
    std::uint32_t needed = (lengthOverride ? lengthOverride : textLength) + 1;
    char* const oldData = _data;
    std::uint16_t room = _capacity;
    if (needed > _capacity) {
        _data = static_cast<char*>(MemoryManager::Instance().Allocate(needed, 0, false));
        const std::uint32_t granted = _data ? needed : 0;
        room = static_cast<std::uint16_t>((std::min)(granted, kMaxStoredLength));
        _capacity = room;
        needed = room < needed ? room : needed;
    }
    const std::uint32_t copyLength = needed > textLength ? textLength : needed - 1;
    if (_data) {
        if (!text) {
            if (needed) {
                _data[0] = 0;
                _size = 0;
            } else {
                _data = nullptr;
                _size = 0;
                _capacity = 0;
            }
        } else if (room >= 1) {
            if (_data > text && _data <= text + copyLength) {
                Function10c1d0(_data, room, text, copyLength);
            } else if (_data != text) {
                Function10c240(_data, room, text, copyLength);
            }
            _data[copyLength] = 0;
            StoreLength(copyLength);
        } else {
            _size = 0;
        }
        if (oldData != _data && oldData) {
            ReleaseText(oldData);
        }
    }
    return copyLength != 0;
}

// Adds text at the end, growing the buffer through Set when it is too small.
inline void BSStringT::Append(const char* tail)
{
    const std::uint32_t tailLength = static_cast<std::uint32_t>(std::strlen(tail));
    std::uint32_t newLength = MeasuredLength() + tailLength;
    if (newLength >= _capacity) {
        Set(_data, newLength);
        newLength = newLength < _capacity - 1u ? newLength : _capacity - 1u;
    }
    const std::uint32_t copyLength = newLength - MeasuredLength();
    if (_data) {
        if (_data + MeasuredLength() > tail && _data + MeasuredLength() <= tail + copyLength) {
            Function10c1d0(_data + MeasuredLength(), _capacity - MeasuredLength(), tail, copyLength);
        } else if (_data != tail) {
            Function10c240(_data + MeasuredLength(), _capacity - MeasuredLength(), tail, copyLength);
        }
        _data[newLength] = 0;
        StoreLength(newLength);
    } else {
        Set(tail);
    }
}

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t (*)(NiBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    virtual ~NiBinaryStream();  // 00

    // Reads byteCount single-byte components through the read callback and advances the stream position.
    std::uint32_t ReadBytes(void* buffer, std::uint32_t byteCount)
    {
        std::uint32_t componentSize = 1;
        const std::uint32_t bytesRead = _readFn(this, buffer, byteCount, &componentSize, 1);
        _absoluteCurrentPos += bytesRead;
        return bytesRead;
    }

    // 08
    std::uint32_t _absoluteCurrentPos;
    std::uint32_t unk0C;
    // 10
    ReadFn _readFn;
    void*  unk18;
};
static_assert(offsetof(NiBinaryStream, _readFn) == 0x10, "the read callback sits at 0x10");

class NiFile : public NiBinaryStream
{
};

class BSFile : public NiFile
{
public:
    std::uint32_t ReadString(BSString* text, std::uint32_t maxBytes);  // compared: 0xebf160
};
