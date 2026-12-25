// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; sibling sources through the included shared header; the pinned image listing).
// Code origin: from the pinned image listing; the body follows the merged GetDescription at 0x1e1380; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm and BaseFormComponent: from the declarations headers, labelled there; AutoMemContext: from bscore/AutoMemContext.h, labelled there
// TESDescription, TESDescription::fileOffset, TESDescription::descriptionText, BGSLocalizedStringDL, BGSLocalizedStringDL::id: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDescription::Function1e1590: GUESS(low); the merged TESDescription::GetDescription at 0x1e1380 has the same parameters and nearly the same body
// a_out, a_parent, a_fieldType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameters of GetDescription
// TESFile, TESFile::Duplicate, TESFile::GetFormType, TESFile::Seek, TESFile::GetCurrentSubRecordType, TESFile::SeekNextSubrecord, TESFile::ReadData, TESFile::actualChunkSize, a_cacheSize, a_offset, a_buf, a_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::Function1ce650, TESFile::unk000: GUESS(low); the function is named as in the merged unit for that address
// BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString::Set, a_text, a_length: GUESS(low); the name most merged units give the call
// kTextContext1e1590, kTextBufferSize1e1590, kScratchAlignment1e1590, kDuplicateCacheSize1e1590: GUESS(low)
// AutoScrapBuffer: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// AutoScrapBuffer::QPtr: SYMBOLS(fo4-pdb)
// AutoScrapBuffer::ptr_, a_alignment, a_file, a_buffer, a_bufferSize, BGSLocalizedStringDL::Function20d760, context, file, duplicate, buffer, text: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "declarations/TESForm.h"

class BSString
{
public:
    bool Set(const char* a_text, std::uint32_t a_length = 0);  // callee at 0x10d710
};

class TESFile
{
public:
    bool Function1ce650() const;                       // callee at 0x1ce650
    TESFile* Duplicate(std::uint32_t a_cacheSize);     // callee at 0x1ce7e0
    std::uint32_t GetFormType();                       // callee at 0x1cd7d0
    bool Seek(std::uint32_t a_offset);                 // callee at 0x1cd860
    std::uint32_t GetCurrentSubRecordType();           // callee at 0x1cdc10
    bool SeekNextSubrecord();                          // callee at 0x1cdc60
    bool ReadData(void* a_buf, std::uint32_t a_size);  // callee at 0x1cdd10

    std::uint8_t unk000[0x2A0];     // 000
    std::uint32_t actualChunkSize;  // 2A0
};
static_assert(offsetof(TESFile, actualChunkSize) == 0x2A0, "TESFile::actualChunkSize offset");

// The allocation context set while form text is read; its meaning is unknown.
constexpr std::uint32_t kTextContext1e1590 = 0x65;

// Bytes of scratch space for one text, and the alignment of scratch blocks.
constexpr std::uint32_t kTextBufferSize1e1590 = 0x400;
constexpr std::uint32_t kScratchAlignment1e1590 = 8;

// The cache size asked for when a file is opened a second time.
constexpr std::uint32_t kDuplicateCacheSize1e1590 = 0x4000;

// A scratch block that is given back at the end of the scope.
class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t a_size, std::uint32_t a_alignment);  // callee at 0xcddf40
    ~AutoScrapBuffer();                                              // callee at 0xcddfd0

    // Gives the block.
    void* QPtr() const noexcept { return ptr_; }

private:
    void* ptr_;  // 00
};
static_assert(sizeof(AutoScrapBuffer) == 0x8, "AutoScrapBuffer size");

class BGSLocalizedStringDL
{
public:
    // Presumably reads the text of the current subrecord into the block and gives it (a guess).
    const char* Function20d760(TESFile* a_file, AutoScrapBuffer& a_buffer, std::uint32_t a_bufferSize);  // callee at 0x20d760

    std::uint32_t id;  // 0
};
static_assert(sizeof(BGSLocalizedStringDL) == 0x4, "BGSLocalizedStringDL size");

class TESDescription : public BaseFormComponent
{
public:
    void Function1e1590(BSString& a_out, TESForm* a_parent, std::uint32_t a_fieldType);  // compared: 0x1e1590

    std::uint32_t fileOffset;              // 08
    BGSLocalizedStringDL descriptionText;  // 0C
};
static_assert(offsetof(TESDescription, descriptionText) == 0xC, "TESDescription::descriptionText offset");
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");
