// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling and the community headers; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_2_o2.cpp:692
// BSStorage, BSSystemFileStorage, GetSize, GetPosition, Seek, Read, Write, SeekMode, swapBytes, unk0D, unk0E, unk10, unk18, attributes, goodForRead, unk30, unk31: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSystemFileec36a0, BSSystemFileec36a0::Write, BSSystemFileec36a0::RecordError, BSSystemFileec36a0::handle, kStickyBits: GUESS(low) STANDIN
// StorageResultec36a0::kNone, StorageResultec36a0::kFailed, StorageResultec36a0::kNotOpen, StorageResultec36a0, refCount, unk04, unk33: GUESS(low) STANDIN
// BSSystemFileec36a0::lastError: GUESS(low) STANDIN; named as in the community headers
#pragma once

#include <cstddef>
#include <cstdint>

// What a storage reports after a call.
enum class StorageResultec36a0 : std::uint32_t
{
    kNone = 0,
    kFailed = 1,
    kNotOpen = 2
};

enum class SeekMode;

// The operating system file inside the storage.
class BSSystemFileec36a0
{
public:
    // Bits of the error word that survive a new result.
    static constexpr std::uint32_t kStickyBits = 0xA0000000;

    // Writes bytes, reports how many went out and returns an error code.
    std::uint32_t Write(const unsigned char* a_bytes, std::size_t a_numBytes, std::size_t* a_written);  // callee at 0xec0590

    // Stores the result of the last call.
    void RecordError(std::uint32_t a_error) { lastError = (lastError & kStickyBits) | a_error; }

    std::uint32_t lastError;  // 00
    std::uint32_t unk04;      // 04
    void*         handle;     // 08
};

// Something that bytes are read from and written to.
class BSStorage
{
public:
    virtual ~BSStorage();                                                                         // 00
    virtual std::size_t GetSize() const = 0;                                                      // 01
    virtual std::size_t GetPosition() const = 0;                                                  // 02
    virtual StorageResultec36a0 Seek(std::size_t a_offset, SeekMode a_seekMode) const = 0;        // 03
    virtual StorageResultec36a0 Read(std::size_t a_numBytes, unsigned char* a_bytes) const = 0;   // 04
    virtual StorageResultec36a0 Write(std::size_t a_numBytes, const unsigned char* a_bytes) = 0;  // 05

    std::uint32_t refCount;   // 08
    bool          swapBytes;  // 0C
    bool          unk0D;      // 0D
    std::uint16_t unk0E;      // 0E
    void*         unk10;      // 10
    std::uint64_t unk18;      // 18
};
static_assert(sizeof(BSStorage) == 0x20, "BSStorage size");

// A storage on a file of the operating system.
class BSSystemFileStorage : public BSStorage
{
public:
    ~BSSystemFileStorage() override;                                                              // 00
    std::size_t GetSize() const override;                                                         // 01
    std::size_t GetPosition() const override;                                                     // 02
    StorageResultec36a0 Seek(std::size_t a_offset, SeekMode a_seekMode) const override;           // 03
    StorageResultec36a0 Read(std::size_t a_numBytes, unsigned char* a_bytes) const override;      // 04
    StorageResultec36a0 Write(std::size_t a_numBytes, const unsigned char* a_bytes) override;     // 05

    BSSystemFileec36a0 attributes;   // 20
    bool               unk30;        // 30, set while the file may be used
    bool               unk31;        // 31
    bool               goodForRead;  // 32, set while no call has failed
    std::uint8_t       unk33[0x5];   // 33
};
static_assert(offsetof(BSSystemFileStorage, attributes) == 0x20, "BSSystemFileStorage::attributes offset");
static_assert(offsetof(BSSystemFileStorage, goodForRead) == 0x32, "BSSystemFileStorage::goodForRead offset");
static_assert(sizeof(BSSystemFileStorage) == 0x38, "BSSystemFileStorage size");
