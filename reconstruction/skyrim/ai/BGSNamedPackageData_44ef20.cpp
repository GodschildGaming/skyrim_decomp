// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community headers).
// Code origin: adapted from the merged unit unmapped/support/Function_44d640.cpp; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x44ef20 BGSPackageDataBasicTemplate::Load
// CI hash: 0x44ef20 ?Load@?$BGSPackageDataBasicTemplate@VIAITarget@@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BE@$05@@@@$1?kPackageDataRefTypeName@@3VBSFixedString@@B$0A@@@UEAAXPEAVTESFile@@@Z
// 0x44f490 BGSPackageDataPointerTemplate::Load
// CI hash: 0x44f490 ?Load@?$BGSPackageDataPointerTemplate@VIPackageDataAIWorldLocationHandle@@VPackageLocation@@$1?kPackageDataLocationTypeName@@3VBSFixedString@@B@@UEAAXPEAVTESFile@@@Z
// Adapted bodies: BGSNamedPackageData::Load follows Function_44d640::Function44d640 from this repository (unmapped/support/Function_44d640.cpp, CC0-1.0)
#include "BGSNamedPackageData_44ef20.h"

#include <intrin.h>

namespace
{
constexpr std::uint32_t kNameRecord = 0x4D414E42;  // BNAM
constexpr std::uint32_t kFlagRecord = 0x4D414E50;  // PNAM
constexpr std::uint64_t kFlagBits = 3;
constexpr std::uint64_t kPublicFlag = 1;
}

// Reads the name and the public flag, when the file has them at this place, into the packed name word.
template <class Parent>
inline void BGSNamedPackageData<Parent>::Load(TESFile* a_file)
{
    std::uint32_t flagValue;
    BSFixedString name;

    if (a_file->GetCurrentSubRecordType() == kNameRecord) {
        char text[260];
        a_file->ReadData(text, sizeof(text));
        a_file->SeekNextSubrecord();

        name.raw = data & ~kFlagBits;
        name = text;
        data = (static_cast<std::uint32_t>(data) & static_cast<std::uint32_t>(kFlagBits)) | name.raw;
    }

    if (a_file->GetCurrentSubRecordType() == kFlagRecord) {
        flagValue = 0;
        a_file->ReadData(&flagValue, sizeof(flagValue));
        if (a_file->bigEndian) {
            // The file stores the flag in the other byte order.
            flagValue = _byteswap_ulong(flagValue);
        }
        a_file->SeekNextSubrecord();

        std::uint64_t packed = data;
        if (flagValue) {
            packed |= kPublicFlag;
        } else {
            packed &= ~kPublicFlag;
        }
        data = packed;
    }
}

// Reads the name part, then lets the value read itself.
template <class Parent, class Data, const BSFixedString& TypeName, bool Unknown>
void BGSPackageDataBasicTemplate<Parent, Data, TypeName, Unknown>::Load(TESFile* a_file)
{
    BGSNamedPackageData<Parent>::Load(a_file);
    LoadValue(a_file);
}

// Reads the name part, then lets the value read itself.
template <class Parent, class Data, const BSFixedString& TypeName>
void BGSPackageDataPointerTemplate<Parent, Data, TypeName>::Load(TESFile* a_file)
{
    BGSNamedPackageData<Parent>::Load(a_file);
    LoadValue(a_file);
}

template void BGSPackageDataBasicTemplate<IAITarget, BSPointerHandle<TESObjectREFR>, kPackageDataRefTypeName>::Load(TESFile*);
template void BGSPackageDataPointerTemplate<IPackageDataAIWorldLocationHandle, PackageLocation, kPackageDataLocationTypeName>::Load(TESFile*);
