// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-source names through the merged headers; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCollisionData: EXE_RTTI
// NiCollisionData::LoadBinary, NiCollisionData::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCollisionObject, NiAVObject, sceneObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// m_ePropagationMode, m_eCollisionMode, NiBoundingVolume: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the names in the merged NiCollisionData_f236a0.h
// CreateFromStream, ReadMode, Slot02, Slot03, Slot04, Slot05, CreateCopy, NiBoundingVolume::SaveBinary, unk18, unk38, unk40, unk48: GUESS(low)
// The merged NiCollisionData_f236a0.h declares neither function and leaves the volumes as padding.
#pragma once

#include <cstddef>

#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiStream_f06bd0.h"

class NiAVObject;

class NiBoundingVolume
{
public:
    virtual ~NiBoundingVolume();                    // 00
    virtual void SaveBinary(NiStream& a_stream);    // 01
    virtual void Slot02();                          // 02
    virtual void Slot03();                          // 03
    virtual void Slot04();                          // 04
    virtual void Slot05();                          // 05
    virtual NiBoundingVolume* CreateCopy() const;   // 06

    // Reads the kind of volume and builds one from the stream.
    static NiBoundingVolume* CreateFromStream(NiStream& a_stream);  // callee at 0xf25ab0, declared only
};

class NiCollisionObject : public NiObject
{
public:
    void LoadBinary(NiStream& a_stream) override;  // callee at 0x156ad70, declared only
    void SaveBinary(NiStream& a_stream) override;  // callee at 0x156ae30, declared only

    NiAVObject* sceneObject;  // 10
};
static_assert(sizeof(NiCollisionObject) == 0x18, "NiCollisionObject size");

// Reads one of the modes, which the stream holds as 32-bit numbers.
inline void ReadMode(NiStream& a_stream, std::uint32_t& a_mode)
{
    std::uint32_t mode;
    a_stream.iStr->ReadValue(mode);
    a_mode = mode;
}

class NiCollisionData : public NiCollisionObject
{
public:
    void LoadBinary(NiStream& a_stream) override;  // compared: 0xf233d0
    void SaveBinary(NiStream& a_stream) override;  // compared: 0xf234e0

    std::uint8_t      unk18[0x18];         // 18
    std::uint32_t     m_ePropagationMode;  // 30
    std::uint32_t     m_eCollisionMode;    // 34
    NiBoundingVolume* unk38;               // 38
    NiBoundingVolume* unk40;               // 40
    std::uint8_t      unk48[0x30];         // 48
};
static_assert(sizeof(NiCollisionData) == 0x78, "NiCollisionData size");
static_assert(offsetof(NiCollisionData, m_ePropagationMode) == 0x30, "NiCollisionData::m_ePropagationMode offset");
static_assert(offsetof(NiCollisionData, unk38) == 0x38, "NiCollisionData::unk38 offset");
