// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBinaryStream, NiStream, bhkRefObject, bhkSerializable, bhkShape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the shape units need are declared
// bhkSphereRepShape, bhkConvexShape: STANDIN EXE_RTTI; class names from the virtual tables
// NiBinaryStream::ReadFn, NiBinaryStream::WriteFn, a_this, a_buffer, a_bytes, a_componentSizes, a_numComponents, iStr, oStr, bhkRefObject::SetReferencedObject, bhkRefObject::AdjustRefCount, referencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkSerializable::GetWorld1, bhkSerializable::GetWorld2, bhkSerializable::MoveToWorld, bhkSerializable::RemoveFromCurrentWorld, bhkSerializable::Unk_2B, bhkSerializable::Unk_2C, bhkSerializable::Unk_2D, bhkSerializable::Unk_2E, bhkSerializable::Unk_2F, bhkSerializable::Unk_30, bhkSerializable::Unk_31: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the signatures are read from the image
// bhkSerializable::LoadBinary, bhkShape::LoadBinary, bhkShape::materialID, bhkShape::filterInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkConvexShape::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// bhkConvexShape::Unk_2F: GUESS(low); overrides the bhkSerializable slot of that name
// NiStream::AddLinkID: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpWorld, ahkpWorld, bhkWorld, hkReferencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// absoluteCurrentPos, readFn, writeFn, NiBinaryStream::ReadValue, a_componentSize, bsVersion, saveLittleEndian, sourceIsLittleEndian, cinfo, bhkCinfo: GUESS(low); as in the merged bhkRigidBody.h
// bhkShapeCinfo, bhkShapeCinfo::materialID, bhkConvexShapeCinfo, bhkConvexShapeCinfo::radius: STANDIN GUESS(low); the settings records of the shapes
// SwapEndian, ScaleFloats, a_values, a_count, kVersionLengthScale, kOldLengthScale, a_value, a_vector, a_scale, i, createdForSwap, createdForScale: GUESS(low)
// a_free, a_created, a_cinfo: GUESS(low)
// a_stream, a_object, a_increment, a_world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../gamebryo/nimain/NiObject.h"
#include "hkVector4.h"

class ahkpWorld;
class bhkWorld;
class hkpWorld;
class hkReferencedObject;

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t (*)(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);
    using WriteFn = std::uint32_t (*)(NiBinaryStream* a_this, const void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();  // 00

    // Reads one value whose components, of the given byte size, are swapped when the stream's byte order differs.
    template <class T>
    void ReadValue(T& a_value, std::uint32_t& a_componentSize)
    {
        absoluteCurrentPos += readFn(this, &a_value, sizeof(T), &a_componentSize, 1);
    }

    std::uint32_t absoluteCurrentPos;  // 08
    std::uint32_t unk0C;               // 0C
    ReadFn        readFn;              // 10
    WriteFn       writeFn;             // 18
};
static_assert(offsetof(NiBinaryStream, readFn) == 0x10, "NiBinaryStream readFn offset");
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

class NiStream
{
public:
    virtual ~NiStream();  // 00

    void AddLinkID();  // callee at 0xee50f0

    std::uint32_t   bsVersion;             // 008
    std::uint8_t    unk00C[0x200];         // 00C
    bool            saveLittleEndian;      // 20C
    bool            sourceIsLittleEndian;  // 20D
    std::uint8_t    unk20E[0x8A];          // 20E
    NiBinaryStream* iStr;                  // 298
    NiBinaryStream* oStr;                  // 2A0
};
static_assert(offsetof(NiStream, bsVersion) == 0x8, "NiStream bsVersion offset");
static_assert(offsetof(NiStream, sourceIsLittleEndian) == 0x20D, "NiStream sourceIsLittleEndian offset");
static_assert(offsetof(NiStream, iStr) == 0x298, "NiStream iStr offset");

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

class bhkSerializable : public bhkRefObject
{
public:
    void LoadBinary(NiStream& a_stream) override;  // 18, callee at 0x1082740

    virtual hkpWorld*     GetWorld1();                   // 27
    virtual ahkpWorld*    GetWorld2() const;             // 28
    virtual bool          MoveToWorld(bhkWorld* a_world);  // 29
    virtual void          RemoveFromCurrentWorld();      // 2A
    virtual void          Unk_2B(bool a_free);           // 2B, frees cinfo
    virtual std::uint32_t Unk_2C();                      // 2C, returns the byte size of the class's cinfo
    virtual std::uint32_t Unk_2D(NiStream& a_stream);    // 2D, reads cinfo from the stream
    virtual void          Unk_2E(bhkCinfo* a_cinfo) = 0;  // 2E, builds the Havok object from a cinfo
    virtual bhkCinfo*     Unk_2F(bool& a_created) = 0;   // 2F, returns cinfo and creates it when it is missing
    virtual void          Unk_30();                      // 30
    virtual void          Unk_31(bhkCinfo* a_cinfo);     // 31

    bhkCinfo* cinfo;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

// What every shape keeps from the file before its Havok shape exists.
struct bhkShapeCinfo : bhkCinfo
{
    std::uint32_t materialID;  // 00
};
static_assert(sizeof(bhkShapeCinfo) == 0x4, "bhkShapeCinfo size");

class bhkShape : public bhkSerializable
{
public:
    void           LoadBinary(NiStream& a_stream) override;  // 18, callee at 0x1082cf0
    bhkShapeCinfo* Unk_2F(bool& a_created) override = 0;     // 2F

    std::uint32_t materialID;  // 20
    std::uint32_t filterInfo;  // 24
};
static_assert(offsetof(bhkShape, materialID) == 0x20, "bhkShape materialID offset");
static_assert(sizeof(bhkShape) == 0x28, "bhkShape size");

struct bhkConvexShapeCinfo : bhkShapeCinfo
{
    float radius;  // 04
};
static_assert(offsetof(bhkConvexShapeCinfo, radius) == 0x4, "bhkConvexShapeCinfo radius offset");

class bhkSphereRepShape : public bhkShape
{
};

class bhkConvexShape : public bhkSphereRepShape
{
public:
    void                 LoadBinary(NiStream& a_stream) override;  // 18, compared: 0x1083c10
    bhkConvexShapeCinfo* Unk_2F(bool& a_created) override = 0;     // 2F
};

// Files before this version store lengths in a unit that is ten times smaller.
constexpr std::uint32_t kVersionLengthScale = 47;
constexpr float         kOldLengthScale = 0.1f;

// Reverses the bytes of a word in place.
inline void SwapEndian(std::uint32_t& a_value)
{
    // The intrinsic is the compiler's own byte swap of a word.
    a_value = _byteswap_ulong(a_value);
}

// Reverses the bytes of a float in place; it is swapped as a word, because its bytes are not a float until then.
inline void SwapEndian(float& a_value)
{
    SwapEndian(reinterpret_cast<std::uint32_t&>(a_value));
}

// Reverses the bytes of each lane in place.
inline void SwapEndian(hkVector4& a_vector)
{
    SwapEndian(a_vector.quad[0]);
    SwapEndian(a_vector.quad[1]);
    SwapEndian(a_vector.quad[2]);
    SwapEndian(a_vector.quad[3]);
}

// Multiplies a run of floats by one factor; the settings of the box, capsule and cylinder are scaled lane by lane.
inline void ScaleFloats(float* a_values, float a_scale, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        a_values[i] *= a_scale;
    }
}
