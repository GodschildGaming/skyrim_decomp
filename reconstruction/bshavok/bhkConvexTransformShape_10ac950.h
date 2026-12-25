// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: written from the pinned image listing; the settings record and the byte swap helpers follow bhkConvexTransformShape_10acb20 (reconstruction/bshavok/) in open pull request 4026 (commit 4b3b83bc1a, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConvexTransformShape, bhkConvexShape, bhkSphereRepShape: STANDIN EXE_RTTI; only the slots the load function uses
// bhkConvexTransformShape::LoadBinary, bhkConvexShape::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names without their old-build address suffixes
// bhkShape, bhkShape::LoadBinary, materialID, filterInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk_2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a slot whose name is unknown, its return type and parameter are guesses
// NiStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the load functions use
// NiStream::AddLinkID: CRASHLOGGER_PDB(59818@2026.10.24)
// bsVersion, sourceIsLittleEndian, unk000, unk00C: GUESS(low); the first two are named as in bshavok/bhkRigidBody.h, whose NiStream does not declare AddLinkID
// hkTransform, hkMatrix3, rotation, translation, col0, col1, col2, hkpShape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkShapeCinfo, bhkConvexShapeCinfo, radius, bhkConvexTransformShapeCinfo, childShape, transform: STANDIN GUESS(low); the settings records of the shapes
// SwapEndian, a_value, a_created: GUESS(low)
// a_stream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkSerializable, bhkCinfo: from bshavok/bhkSerializable_10828c0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bhkSerializable_10828c0.h"

class hkpShape;

class NiStream
{
public:
    void AddLinkID();  // callee at 0xee50f0; a guess: notes the next link id of the file for this object

    std::uint64_t unk000;                // 000
    std::uint32_t bsVersion;             // 008
    std::uint8_t  unk00C[0x201];         // 00C
    bool          sourceIsLittleEndian;  // 20D
};
static_assert(offsetof(NiStream, bsVersion) == 0x8, "NiStream::bsVersion offset");
static_assert(offsetof(NiStream, sourceIsLittleEndian) == 0x20D, "NiStream::sourceIsLittleEndian offset");

struct hkMatrix3
{
    __m128 col0;  // 00
    __m128 col1;  // 10
    __m128 col2;  // 20
};
static_assert(sizeof(hkMatrix3) == 0x30, "hkMatrix3 size");

struct hkTransform
{
    hkMatrix3 rotation;     // 00
    __m128    translation;  // 30
};
static_assert(sizeof(hkTransform) == 0x40, "hkTransform size");

// Reverses the byte order of one four-byte value, whatever its type.
template <class T>
inline void SwapEndian(T& a_value)
{
    static_assert(sizeof(T) == sizeof(std::uint32_t), "SwapEndian handles four-byte values");
    // The value is swapped as a word through the compiler's swap function, because its bytes are not a float until then.
    reinterpret_cast<std::uint32_t&>(a_value) = _byteswap_ulong(reinterpret_cast<std::uint32_t&>(a_value));
}

// Reverses the byte order of each of the four floats of a whole vector.
inline void SwapEndian(__m128& a_value)
{
    SwapEndian(a_value.m128_f32[0]);
    SwapEndian(a_value.m128_f32[1]);
    SwapEndian(a_value.m128_f32[2]);
    SwapEndian(a_value.m128_f32[3]);
}

// Reverses the byte order of every float of a transform, the translation first.
inline void SwapEndian(hkTransform& a_value)
{
    SwapEndian(a_value.translation);
    SwapEndian(a_value.rotation.col0);
    SwapEndian(a_value.rotation.col1);
    SwapEndian(a_value.rotation.col2);
}

// What every shape keeps in the file.
struct bhkShapeCinfo : bhkCinfo
{
    std::uint32_t materialID;  // 00
};

struct bhkConvexShapeCinfo : bhkShapeCinfo
{
    float radius;  // 04
};

struct bhkConvexTransformShapeCinfo : bhkConvexShapeCinfo
{
    const hkpShape* childShape;  // 08
    hkTransform     transform;   // 10
};
static_assert(offsetof(bhkConvexTransformShapeCinfo, childShape) == 0x8, "bhkConvexTransformShapeCinfo::childShape offset");
static_assert(offsetof(bhkConvexTransformShapeCinfo, transform) == 0x10, "bhkConvexTransformShapeCinfo::transform offset");

class bhkShape : public bhkSerializable
{
public:
    void LoadBinary(NiStream& a_stream) override;     // 18, callee at 0x1082cf0
    bhkShapeCinfo* Unk_2F(bool& a_created) override;  // 2F

    std::uint32_t materialID;  // 20
    std::uint32_t filterInfo;  // 24
};
static_assert(offsetof(bhkShape, materialID) == 0x20, "bhkShape::materialID offset");
static_assert(sizeof(bhkShape) == 0x28, "bhkShape size");

class bhkSphereRepShape : public bhkShape
{
};

class bhkConvexShape : public bhkSphereRepShape
{
public:
    void LoadBinary(NiStream& a_stream) override;  // 18, callee at 0x1083c10
};

// A convex shape turned and moved by a constant transform.
class bhkConvexTransformShape : public bhkConvexShape
{
public:
    void LoadBinary(NiStream& a_stream) override;                    // 18, compared: 0x10ac950
    bhkConvexTransformShapeCinfo* Unk_2F(bool& a_created) override;  // 2F
};
static_assert(sizeof(bhkConvexTransformShape) == 0x28, "bhkConvexTransformShape size");
