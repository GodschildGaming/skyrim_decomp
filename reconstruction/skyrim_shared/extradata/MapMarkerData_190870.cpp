// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's RTTI; fo4-private for one class name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x190870 MapMarkerData::MapMarkerData
// CI hash: 0x190870 ??0MapMarkerData@@QEAA@XZ
// 0x995970 MapMarkerData::MapMarkerData
// CI hash: 0x995970 ??0MapMarkerData@@QEAA@AEBV0@@Z
// 0x190900 MapMarkerData::Load
// CI hash: 0x190900 ?Load@MapMarkerData@@QEAA_NPEAVTESFile@@@Z
// Adapted bodies: none
#include "MapMarkerData_190870.h"

#include <intrin.h>

namespace
{
    constexpr std::uint32_t kMarkerStart = 0x4B524D58;  // XMRK
    constexpr std::uint32_t kFlags = 0x4D414E46;        // FNAM
    constexpr std::uint32_t kFullName = 0x4C4C5546;     // FULL
    constexpr std::uint32_t kType = 0x4D414E54;         // TNAM
}

// Starts a marker with an empty name, no flags and icon type zero.
MapMarkerData::MapMarkerData() : flags(0), loadedFlags(0), type(0)
{
}

// Copies the name, both flag bytes and the icon type.
MapMarkerData::MapMarkerData(const MapMarkerData& a_rhs) :
    locationName(a_rhs.locationName),
    flags(a_rhs.flags),
    loadedFlags(a_rhs.loadedFlags),
    type(a_rhs.type)
{
}

// Reads the marker's subrecords in order; the flags may be missing. Tells whether the icon type was reached.
bool MapMarkerData::Load(TESFile* a_file)
{
    if (!a_file || a_file->GetCurrentSubRecordType() != kMarkerStart || !a_file->SeekNextSubrecord()) {
        return false;
    }

    if (a_file->GetCurrentSubRecordType() == kFlags) {
        a_file->ReadData(&flags, sizeof(flags));
        loadedFlags = flags;
        if (!a_file->SeekNextSubrecord()) {
            return false;
        }
    }

    if (a_file->GetCurrentSubRecordType() != kFullName) {
        return false;
    }
    TESFullName::LoadFullNameChunk(&locationName, a_file);
    if (!a_file->SeekNextSubrecord() || a_file->GetCurrentSubRecordType() != kType) {
        return false;
    }

    a_file->ReadData(&type, sizeof(type));
    if (a_file->bigEndian) {
        type = _byteswap_ushort(type);  // swap the bytes of a big-endian field
    }
    return true;
}
