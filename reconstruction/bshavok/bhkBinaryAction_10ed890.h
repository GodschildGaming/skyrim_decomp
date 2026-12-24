// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing and its virtual tables; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkBinaryAction, bhkAction: EXE_RTTI
// bhkBinaryAction, bhkAction: STANDIN EXE_RTTI; only the slots the stream functions use
// bhkBinaryAction::LinkObject, bhkBinaryAction::RegisterStreamables, bhkBinaryAction::SaveBinary, bhkBinaryAction::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names without their old-build address suffixes
// bhkBinaryAction::Unk_2F: GUESS(low); spelled as CommonLibSSE-NG spells this slot of bhkSerializable
// hkpEntity: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the back pointer to the wrapper is used
// hkpEntity::userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as an integer there and as the wrapper object it holds here
// hkpEntity::unk10: GUESS(low)
// hkpBinaryAction, hkpBinaryAction::unk10, entityA, entityB, GetSettings, GetEntityA, GetEntityB, GetWrapperB, entity, wrapper, action: STANDIN GUESS(low); the Havok action behind the wrapper, which holds two bodies
// bhkBinaryActionCinfo, bhkBinaryActionCinfo::unk00: STANDIN GUESS(low); the settings record the merged bhkRigidBody.h calls Cinfo
// bhkSerializable, bhkRefObject: EXE_RTTI
// bhkSerializable, bhkRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the slots and members the save functions use
// bhkRefObject::SetReferencedObject, bhkRefObject::AdjustRefCount, referencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkSerializable::LinkObject, bhkSerializable::RegisterStreamables, bhkSerializable::SaveBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkSerializable::GetWorld1, bhkSerializable::GetWorld2, bhkSerializable::MoveToWorld, bhkSerializable::RemoveFromCurrentWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkSerializable::Unk_2B, bhkSerializable::Unk_2C, bhkSerializable::Unk_2D, bhkSerializable::Unk_2E, bhkSerializable::Unk_2F, bhkSerializable::Unk_30, bhkSerializable::Unk_31: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); signatures as in the merged bhkRigidBody.h
// bhkCinfo: STANDIN GUESS(low); the base of the settings records the merged bhkRigidBody.h calls Cinfo
// cinfo: GUESS(low)
// NiBinaryStream, NiStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the save functions use
// NiStream::Load1, NiStream::Load2, NiStream::Load3, NiStream::Save1, NiStream::Save2, NiStream::Save3, NiStream::RegisterFixedString, NiStream::RegisterSaveObject, NiStream::ChangeObject, NiStream::GetLinkIDFromObject, NiStream::SaveLinkID, oStr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream::Slot07: GUESS(low); a virtual slot whose name is unknown
// NiStream::GetObjectFromLinkID: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBinaryStream::ReadFn, NiBinaryStream::WriteFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// saveLittleEndian, absoluteCurrentPos, readFn, writeFn, WriteValue: GUESS(low); names as in the merged bhkRigidBody.h
// NiStream::unk008, NiStream::unk20D, NiBinaryStream::unk0C, SwapEndian: GUESS(low)
// NiObject: from gamebryo/nimain/NiObject.h, labelled there
// hkReferencedObject, hkVector4: from bshavok/hkReferencedObject.h and bshavok/hkVector4.h, labelled there
// hkpWorld, ahkpWorld, bhkWorld, BSFixedString, a_stream, a_object, a_world, a_increment, a_this, a_buffer, a_bytes, a_componentSizes, a_numComponents, a_len, a_path: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_value, a_created, created, a_free, a_cinfo, a_string, componentSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../gamebryo/nimain/NiObject.h"
#include "hkReferencedObject.h"
#include "hkVector4.h"

class BSFixedString;
class hkpWorld;
class ahkpWorld;
class bhkWorld;

// Reverses the byte order of one four-byte value, whatever its type.
template <class T>
inline void SwapEndian(T& a_value)
{
    static_assert(sizeof(T) == sizeof(std::uint32_t), "SwapEndian handles four-byte values");
    // The file keeps these values in one byte order; the compiler's swap function does the reversal.
    reinterpret_cast<std::uint32_t&>(a_value) = _byteswap_ulong(reinterpret_cast<std::uint32_t&>(a_value));
}

// Reverses the byte order of each of the four floats.
inline void SwapEndian(hkVector4& a_value)
{
    SwapEndian(a_value.quad[0]);
    SwapEndian(a_value.quad[1]);
    SwapEndian(a_value.quad[2]);
    SwapEndian(a_value.quad[3]);
}

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t (*)(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);
    using WriteFn = std::uint32_t (*)(NiBinaryStream* a_this, const void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();  // 00

    // Writes one value, swapped as a whole when the stream's byte order differs.
    template <class T>
    void WriteValue(const T& a_value)
    {
        std::uint32_t componentSize = sizeof(T);
        absoluteCurrentPos += writeFn(this, &a_value, sizeof(T), &componentSize, 1);
    }

    std::uint32_t absoluteCurrentPos;  // 08
    std::uint32_t unk0C;               // 0C
    ReadFn        readFn;              // 10
    WriteFn       writeFn;             // 18
};
static_assert(offsetof(NiBinaryStream, absoluteCurrentPos) == 0x08, "NiBinaryStream position offset");
static_assert(offsetof(NiBinaryStream, writeFn) == 0x18, "NiBinaryStream writeFn offset");
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

class NiStream
{
public:
    virtual ~NiStream();                                                 // 00
    virtual bool Load1(NiBinaryStream* a_stream);                        // 01
    virtual bool Load2(char* a_buffer, std::uint64_t a_len);             // 02
    virtual bool Load3(const char* a_path);                              // 03
    virtual bool Save1(NiBinaryStream* a_stream);                        // 04
    virtual bool Save2(char*& a_buffer, std::uint64_t& a_len);           // 05
    virtual bool Save3(const char* a_path);                              // 06
    virtual void Slot07();                                               // 07
    virtual bool RegisterFixedString(const BSFixedString& a_string);     // 08
    virtual bool RegisterSaveObject(NiObject* a_object);                 // 09
    virtual bool ChangeObject(NiObject* a_object);                       // 0A
    virtual std::uint32_t GetLinkIDFromObject(const NiObject* a_object);  // 0B
    virtual void SaveLinkID(const NiObject* a_object);                   // 0C

    NiObject* GetObjectFromLinkID();  // callee at 0xee5390

    std::uint8_t    unk008[0x204];     // 008
    bool            saveLittleEndian;  // 20C
    std::uint8_t    unk20D[0x93];      // 20D
    NiBinaryStream* oStr;              // 2A0
};
static_assert(offsetof(NiStream, saveLittleEndian) == 0x20C, "NiStream save byte order offset");
static_assert(offsetof(NiStream, oStr) == 0x2A0, "NiStream oStr offset");

// The common base of the settings records; it holds nothing itself.
struct bhkCinfo
{
};

class bhkRefObject : public NiObject
{
public:
    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    hkReferencedObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "bhkRefObject referencedObject offset");

// The merged bhkRigidBody.h declares this class without its three stream overrides, which the functions here call by
// name, so the class is declared again with the same slot names and members.
class bhkSerializable : public bhkRefObject
{
public:
    void LinkObject(NiStream& a_stream) override;           // 19, callee at 0x1082780
    bool RegisterStreamables(NiStream& a_stream) override;  // 1A, callee at 0x10827c0
    void SaveBinary(NiStream& a_stream) override;           // 1B, callee at 0x10827d0

    virtual hkpWorld* GetWorld1();                     // 27
    virtual ahkpWorld* GetWorld2() const;              // 28
    virtual bool MoveToWorld(bhkWorld* a_world);       // 29
    virtual void RemoveFromCurrentWorld();             // 2A
    virtual void Unk_2B(bool a_free);                  // 2B, frees cinfo
    virtual std::uint32_t Unk_2C();                    // 2C, returns the byte size of the class's cinfo
    virtual std::uint32_t Unk_2D(NiStream& a_stream);  // 2D, reads cinfo from the stream
    virtual void Unk_2E(bhkCinfo* a_cinfo) = 0;        // 2E, builds the Havok object from a cinfo
    virtual bhkCinfo* Unk_2F(bool& a_created) = 0;     // 2F, returns cinfo and creates it when it is missing
    virtual void Unk_30();                             // 30
    virtual void Unk_31(bhkCinfo* a_cinfo);            // 31

    bhkCinfo* cinfo;  // 18
};
static_assert(offsetof(bhkSerializable, cinfo) == 0x18, "bhkSerializable cinfo offset");
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

// A Havok body; userData leads back to the wrapper that owns it.
class hkpEntity : public hkReferencedObject
{
public:
    std::uint64_t unk10;     // 10
    bhkRefObject* userData;  // 18
};
static_assert(offsetof(hkpEntity, userData) == 0x18, "hkpEntity userData offset");

// A Havok action that works on two bodies.
class hkpBinaryAction : public hkReferencedObject
{
public:
    std::uint8_t unk10[0x20];  // 10
    hkpEntity*   entityA;      // 30
    hkpEntity*   entityB;      // 38
};
static_assert(offsetof(hkpBinaryAction, entityA) == 0x30, "hkpBinaryAction entityA offset");
static_assert(offsetof(hkpBinaryAction, entityB) == 0x38, "hkpBinaryAction entityB offset");

struct bhkBinaryActionCinfo : bhkCinfo
{
    std::uint64_t unk00;    // 00
    hkpEntity*    entityA;  // 08
    hkpEntity*    entityB;  // 10
};
static_assert(offsetof(bhkBinaryActionCinfo, entityA) == 0x08, "bhkBinaryActionCinfo entityA offset");
static_assert(offsetof(bhkBinaryActionCinfo, entityB) == 0x10, "bhkBinaryActionCinfo entityB offset");

class bhkAction : public bhkSerializable
{
};
static_assert(sizeof(bhkAction) == 0x20, "bhkAction size");

class bhkBinaryAction : public bhkAction
{
public:
    void LinkObject(NiStream& a_stream) override;            // 19, compared: 0x10ed890
    bool RegisterStreamables(NiStream& a_stream) override;   // 1A, compared: 0x10ed920
    void SaveBinary(NiStream& a_stream) override;            // 1B, not compared: 0x10ed970
    bool IsEqual(NiObject* a_object) override;               // 1C, compared: 0x10eda00
    bhkBinaryActionCinfo* Unk_2F(bool& a_created) override;  // 2F

    // The action's settings record, which is created when it is missing.
    bhkBinaryActionCinfo* GetSettings()
    {
        bool created;
        return Unk_2F(created);
    }

    // The first body of the Havok action, or null without an action.
    hkpEntity* GetEntityA() const
    {
        const hkpBinaryAction* action = static_cast<const hkpBinaryAction*>(referencedObject);
        return action ? action->entityA : nullptr;
    }

    // The second body of the Havok action, or null without an action.
    hkpEntity* GetEntityB() const
    {
        const hkpBinaryAction* action = static_cast<const hkpBinaryAction*>(referencedObject);
        return action ? action->entityB : nullptr;
    }

    // The wrapper of the second body, or null.
    bhkRefObject* GetWrapperB() const
    {
        const hkpEntity* entity = GetEntityB();
        bhkRefObject*    wrapper = nullptr;
        if (entity) {
            wrapper = entity->userData;
        }
        return wrapper;
    }
};
static_assert(sizeof(bhkBinaryAction) == 0x20, "bhkBinaryAction size");
