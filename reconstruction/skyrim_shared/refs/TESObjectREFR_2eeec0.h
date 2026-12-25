// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources seen only by the similarity scan; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR_2eeec0::GetBoundMin: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x73
// NiAVObject::GetExtraDataByName: CRASHLOGGER_PDB(59818@2026.10.24)
// BSBound, BSBound::center, BSBound::extents: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiExtraData, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// g_boundName: GUESS(low); named as in gamebryo/nimain/BSBound_1068bf0.h
// NiAVObject, LOADED_REF_DATA, LOADED_REF_DATA::data3D, TESObjectREFR_2eeec0::loadedData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESBoundObject_2eeec0, TESBoundObject_2eeec0::GetBoundMinimum, TESBoundObject_2eeec0::GetBoundMaximum: GUESS(low); the two members are named as in actors/TESNPC_276cc0.h
// TESObjectREFR_2eeec0, TESObjectREFR_2eeec0::GetBoundNode, TESObjectREFR_2eeec0::baseObject, TESObjectREFR_2eeec0::unk00, TESObjectREFR_2eeec0::unk48, LOADED_REF_DATA::unk00, NiExtraData::unk08: GUESS(low)
// RefrCurrent_tls_0x5f8, RefrNode_tls_0x5f0: GUESS(low); named as in unmapped/support/TESObjectREFR_2dfd50.h
// g_boundMin31df348: GUESS(low)
// Adapted bodies: none
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:58, for NiPoint3::operator+= (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:66, for NiPoint3::operator-= (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380, resembled by NiPoint3::operator= (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36, resembled by NiPoint3::operator+= (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16, resembled by NiPoint3::operator+= (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nihalfspacebv.cpp:176, resembled by NiPoint3::operator-= (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:25372, resembled by NiPoint3::operator-= (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstddef>
#include <cstdint>

// An interned string, seen here only by reference.
class BSFixedString;

struct NiPoint3
{
    NiPoint3() {}
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    NiPoint3& operator+=(const NiPoint3& a_other)
    {
        x += a_other.x;
        y += a_other.y;
        z += a_other.z;
        return *this;
    }

    NiPoint3& operator-=(const NiPoint3& a_other)
    {
        x -= a_other.x;
        y -= a_other.y;
        z -= a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// Extra data of a scene object; only its size matters here.
class NiExtraData
{
public:
    virtual ~NiExtraData();

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

// The box a scene object records as its bounds.
class BSBound : public NiExtraData
{
public:
    NiPoint3 center;   // 18
    NiPoint3 extents;  // 24
};
static_assert(sizeof(BSBound) == 0x30, "BSBound size");

// The extra data name under which a scene object keeps its BSBound.
extern const BSFixedString g_boundName;  // external: 0x332e3b0

// A scene object, seen here only through its named extra data.
class NiAVObject
{
public:
    NiExtraData* GetExtraDataByName(const BSFixedString& a_key) const;  // external: 0xeeae90
};

struct LOADED_REF_DATA
{
    std::uint8_t unk00[0x68];  // 00
    NiAVObject*  data3D;       // 68
};
static_assert(offsetof(LOADED_REF_DATA, data3D) == 0x68, "LOADED_REF_DATA::data3D offset");

// The base object of a reference, seen here only through its object bounds.
class TESBoundObject_2eeec0
{
public:
    NiPoint3 GetBoundMinimum() const;  // external: 0x277a00
    NiPoint3 GetBoundMaximum() const;  // external: 0x277a40
};

class TESObjectREFR_2eeec0;

// The reference whose 3D the running thread is working on, and that 3D.
extern __declspec(thread) const TESObjectREFR_2eeec0* RefrCurrent_tls_0x5f8;
extern __declspec(thread) const NiAVObject* RefrNode_tls_0x5f0;

// The last minimum corner computed.
extern NiPoint3 g_boundMin31df348;  // external: 0x31df348

// A view of TESObjectREFR up to its loaded data.
class TESObjectREFR_2eeec0
{
public:
    // Virtual slot 0x73 in the game class; declared here as a plain member.
    NiPoint3 GetBoundMin() const;  // compared: 0x2eeec0

    // The 3D of this reference: the thread's own while it works on this reference, else the loaded one.
    const NiAVObject* GetBoundNode() const
    {
        if (this == RefrCurrent_tls_0x5f8) {
            return RefrNode_tls_0x5f0;
        }
        return loadedData ? loadedData->data3D : nullptr;
    }

    std::uint8_t           unk00[0x40];  // 00
    TESBoundObject_2eeec0* baseObject;   // 40
    std::uint8_t           unk48[0x20];  // 48
    LOADED_REF_DATA*       loadedData;   // 68
};
static_assert(offsetof(TESObjectREFR_2eeec0, baseObject) == 0x40, "TESObjectREFR_2eeec0::baseObject offset");
static_assert(offsetof(TESObjectREFR_2eeec0, loadedData) == 0x68, "TESObjectREFR_2eeec0::loadedData offset");
