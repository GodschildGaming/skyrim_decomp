// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataFloat: EXE_RTTI; the function sits at slot 0x0D of the vftables of BGSPackageDataFloat and of its template base BGSPackageDataSaveableTemplate with the float arguments
// BGSPackageDataFloat::Function44e850: GUESS(low); CrashLogger names 0x44e850 Projectile::ResetInventory, which does not fit: the image has it only in the package data vftables, and it reads a subrecord of a plugin file
// IPackageData, BGSNamedPackageData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual functions of IPackageData up to slot 0x0C (RE/I/IPackageData.h)
// InitPackage, LoadPackage, Assign, IsNotEqual, Unk_05, Unk_06, Unk_07, LoadBuffer, Unk_09, GetDataAsString, GetTypeName, Unk_0C, a_mod, a_other, a_buf, a_dst: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESFile::GetCurrentSubRecordType, TESFile::ReadData, TESFile::SeekNextSubrecord: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); callees at 0x1cdc10, 0x1cdd10 and 0x1cdc60, declared as in the merged unit skyrim/ai/BGSPackageDataBool.h
// TESFile::isBigEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x2E9 (RE/T/TESFile.h)
// BSFixedString, BSString, BGSLoadFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameter and return types of the IPackageData virtual functions
// SwapEndian4, bits, a_value: GUESS(low); an in-place byte swap of a four-byte value, written for this float package data
// kSubrecordCNAM: GUESS(low); the subrecord type the merged unit skyrim/ai/BGSPackageDataBool.cpp also tests
// unk08, unk000, value, readValue: GUESS(low); value is the float the template keeps at 0x10
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BGSLoadFormBuffer;
class BSFixedString;
class BSString;

// Swaps the byte order of a four-byte value in place.
template <class T>
inline void SwapEndian4(T& a_value)
{
    std::uint32_t* const bits = reinterpret_cast<std::uint32_t*>(&a_value);
    *bits = _byteswap_ulong(*bits);  // big-endian files store the value byte-reversed
}

class TESFile
{
public:
    std::uint32_t GetCurrentSubRecordType();                    // 0x1cdc10
    bool          ReadData(void* a_buf, std::uint32_t a_size);  // 0x1cdd10
    bool          SeekNextSubrecord();                          // 0x1cdc60

    std::uint8_t unk000[0x2E9];  // 000
    bool         isBigEndian;    // 2E9
};
static_assert(offsetof(TESFile, isBigEndian) == 0x2E9, "TESFile::isBigEndian offset");

class IPackageData
{
public:
    virtual ~IPackageData();                                                   // 00
    virtual void                 InitPackage() = 0;                            // 01
    virtual void                 LoadPackage(TESFile* a_mod) = 0;              // 02
    virtual void                 Assign(IPackageData* a_other) = 0;            // 03
    virtual bool                 IsNotEqual(IPackageData* a_other) const = 0;  // 04
    virtual void                 Unk_05() = 0;                                 // 05
    virtual void                 Unk_06();                                     // 06
    virtual void                 Unk_07();                                     // 07
    virtual void                 LoadBuffer(BGSLoadFormBuffer* a_buf);         // 08
    virtual void                 Unk_09();                                     // 09
    virtual bool                 GetDataAsString(BSString* a_dst) const = 0;   // 0A
    virtual const BSFixedString& GetTypeName() const = 0;                      // 0B
    virtual void                 Unk_0C();                                     // 0C
};

class BGSNamedPackageData : public IPackageData
{
public:
    std::uint64_t unk08;  // 08
};

class BGSPackageDataFloat : public BGSNamedPackageData
{
public:
    static constexpr std::uint32_t kSubrecordCNAM = 0x4D414E43;

    virtual void Function44e850(TESFile* a_mod);  // 0D; compared: 0x44e850

    float        value;  // 10
};
static_assert(offsetof(BGSPackageDataFloat, value) == 0x10, "BGSPackageDataFloat::value offset");
