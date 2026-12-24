// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSResourceFaceGenBinaryFile, FutBinaryFileC: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); the function sits at slot 0x06 of the vftable of BSResourceFaceGenBinaryFile
// BSResourceFaceGenBinaryFile::Function427680: GUESS(low); CrashLogger names 0x427680 ArrowProjectile::SetActorCause, which does not fit: the function sits only in this file class vftable and reads from the file
// FutBinaryFileC::m_fname: SYMBOLS(fo4-pdb); the file name string at 0x08, named and placed as in the merged unit unmapped/support/BaseData_4279d0.h
// FutBinaryFileC::Slot01 to Slot05, Slot07, Slot09, Slot0B: GUESS(low); virtual slots whose names are unknown
// FutBinaryFileC::ReadElements, FutBinaryFileC::Close, a_elementSize: GUESS(low); slot 0x08 reads a number of elements of a given size, slot 0x0A releases the stream
// FileNameString: STANDIN GUESS(low); the 0x20-byte standard string the file class keeps its name in, with its copy constructor at 0x10cbc0
// ReportFileError: GUESS(low); the callee at 0x159f770, which takes a code and the file name by value
// unk00, unk28, unk50, a_buffer, a_size, a_count, a_code, a_name, a_other, read: GUESS(low); unk50 is the open stream, named as in the merged unit skyrim_shared/facegen/BSResourceFaceGenBinaryFile_4271b0.h
// kReadErrorCode: GUESS(low); the code passed with a failed read
#pragma once

#include <cstddef>
#include <cstdint>

class FileNameString
{
public:
    // Copies the name; the image calls it to build the by-value argument of the error report.
    FileNameString(const FileNameString& a_other);  // callee at 0x10cbc0
    // Releases the name; declared because the string owns its storage.
    ~FileNameString();

    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(FileNameString) == 0x20, "FileNameString size");

void ReportFileError(std::int32_t a_code, FileNameString a_name);  // callee at 0x159f770

class FutBinaryFileC
{
public:
    virtual ~FutBinaryFileC();                                                                    // 00
    virtual void Slot01();                                                                        // 01
    virtual void Slot02();                                                                        // 02
    virtual void Slot03();                                                                        // 03
    virtual void Slot04();                                                                        // 04
    virtual void Slot05();                                                                        // 05
    virtual bool Function427680(void* a_buffer, std::uint32_t a_size, std::uint32_t a_count) = 0;  // 06
    virtual void Slot07();                                                                        // 07
    virtual bool ReadElements(void* a_buffer, std::uint32_t a_elementSize, std::uint32_t a_count);  // 08
    virtual void Slot09();                                                                        // 09
    virtual void Close();                                                                         // 0A
    virtual void Slot0B();                                                                        // 0B

    FileNameString m_fname;      // 08
    std::uint8_t   unk28[0x28];  // 28
};
static_assert(offsetof(FutBinaryFileC, m_fname) == 0x08, "FutBinaryFileC::m_fname offset");
static_assert(sizeof(FutBinaryFileC) == 0x50, "FutBinaryFileC size");

class BSResourceFaceGenBinaryFile : public FutBinaryFileC
{
public:
    static constexpr std::int32_t kReadErrorCode = 1;

    bool Function427680(void* a_buffer, std::uint32_t a_size, std::uint32_t a_count) override;  // compared: 0x427680

    void* unk50;  // 50
};
static_assert(offsetof(BSResourceFaceGenBinaryFile, unk50) == 0x50, "BSResourceFaceGenBinaryFile::unk50 offset");
