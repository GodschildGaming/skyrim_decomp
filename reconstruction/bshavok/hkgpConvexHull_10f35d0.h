// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: written from the pinned image listing; the stand-ins and the error report follow bshavok/hkgpConvexHull_10f34f0 and bshavok/Objcc6720_cc6720 of open pull request 4148 (commit 45c50e6b17, same contributor, MIT), the vector assignment follows bshavok/Ownerb8b0d0_b8b3d0.h of open pull request 4172 (commit 718529bc42, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkgpConvexHull: EXE_RTTI STANDIN; CrashLogger names 0x10f35d0 as its member, and 0x10f4350 reads the same working data
// hkgpConvexHull::Function10f35d0, hkgpConvexHull::Function10f4350, hkgpConvexHull::impl, a_index, a_matrix, a_vector: GUESS(low)
// hkgpConvexHullImpl: EXE_RTTI STANDIN; that the hull points to this type is a guess
// hkgpConvexHullImpl::unk000, hkgpConvexHullImpl::unk060, hkgpConvexHullImpl::unk068, hkgpConvexHullImpl::unk130, hkgpConvexHullImpl::unk170, hkgpConvexHullImpl::unk180, hkgpConvexHullImpl::unk1C0, hkgpConvexHullImpl::unk1C4, hkgpConvexHullImpl::unk1C5, hkgpConvexHullImpl::unk1C6: GUESS(low)
// Vector10f35d0, Vector10f35d0::quad, a_from, Matrix10f35d0, Matrix10f35d0::columns: STANDIN GUESS(low); the image copies the four floats as one value, unlike the float array in bshavok/hkVector4.h
// hkOstream, hkOstream::operator<<, hkErrStream, hkErrStream::hkErrStream: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkOstream::~hkOstream, hkOstream::Functionaaf120, hkOstream::unk00, a_text, a_value, a_buffer, a_size: GUESS(low); the callee at 0xaaeed0 ends the stream object, so it is presumably its destructor
// hkError: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial form of the declaration in bshavok/bhkRigidBody.h, which brings the whole rigid body family with it
// hkError::Message, g_hkError, a_message, a_id, a_description, a_file, a_line: GUESS(low); as in bshavok/bhkRigidBody.h
// g_text1a97698, g_text1a976b0, g_text1a97700, g_text1a97790, g_text1a977b0: GUESS(low)
// hkReferencedObject: from bshavok/hkReferencedObject.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "hkReferencedObject.h"

// A text stream; only what the functions call is declared.
class hkOstream
{
public:
    ~hkOstream();                                      // callee at 0xaaeed0
    hkOstream& operator<<(const char* a_text);         // callee at 0xaaf000
    hkOstream& Functionaaf120(std::uint32_t a_value);  // callee at 0xaaf120, presumably writes the number

    std::uint8_t unk00[0x20];  // 00
};

// A stream that writes its text into a buffer of the caller.
class hkErrStream : public hkOstream
{
public:
    hkErrStream(void* a_buffer, std::int32_t a_size);  // callee at 0xaa6e90
};
static_assert(sizeof(hkErrStream) == 0x20, "hkErrStream size");

// Havok's error reporter.
class hkError : public hkReferencedObject
{
public:
    virtual std::int32_t Message(std::int32_t a_message, std::int32_t a_id, const char* a_description, const char* a_file, std::int32_t a_line);  // 03
};

extern hkError* g_hkError;  // rva: 0x325a898

extern const char g_text1a97698[];
extern const char g_text1a976b0[];
extern const char g_text1a97700[];
extern const char g_text1a97790[];
extern const char g_text1a977b0[];

// Four floats that are copied as one value.
struct Vector10f35d0
{
    // Copies the four floats as one SIMD value.
    void operator=(const Vector10f35d0& a_from) { quad = a_from.quad; }

    __m128 quad;  // 00
};
static_assert(sizeof(Vector10f35d0) == 0x10, "Vector10f35d0 size");

// Four vectors that are copied together.
struct Matrix10f35d0
{
    // Copies the four vectors, first one first.
    void operator=(const Matrix10f35d0& a_from)
    {
        columns[0] = a_from.columns[0];
        columns[1] = a_from.columns[1];
        columns[2] = a_from.columns[2];
        columns[3] = a_from.columns[3];
    }

    Vector10f35d0 columns[4];  // 00
};
static_assert(sizeof(Matrix10f35d0) == 0x40, "Matrix10f35d0 size");

// The working data of the hull; only the members the functions read are named.
struct hkgpConvexHullImpl
{
    std::uint8_t   unk000[0x60];  // 000
    Vector10f35d0* unk060;        // 060
    std::uint8_t   unk068[0xC8];  // 068
    Matrix10f35d0  unk130;        // 130
    Vector10f35d0  unk170;        // 170
    std::uint8_t   unk180[0x40];  // 180
    std::uint32_t  unk1C0;        // 1C0
    bool           unk1C4;        // 1C4
    std::uint8_t   unk1C5;        // 1C5
    bool           unk1C6;        // 1C6
};
static_assert(offsetof(hkgpConvexHullImpl, unk060) == 0x60, "hkgpConvexHullImpl::unk060 offset");
static_assert(offsetof(hkgpConvexHullImpl, unk130) == 0x130, "hkgpConvexHullImpl::unk130 offset");
static_assert(offsetof(hkgpConvexHullImpl, unk170) == 0x170, "hkgpConvexHullImpl::unk170 offset");
static_assert(offsetof(hkgpConvexHullImpl, unk1C0) == 0x1C0, "hkgpConvexHullImpl::unk1C0 offset");
static_assert(offsetof(hkgpConvexHullImpl, unk1C4) == 0x1C4, "hkgpConvexHullImpl::unk1C4 offset");
static_assert(offsetof(hkgpConvexHullImpl, unk1C6) == 0x1C6, "hkgpConvexHullImpl::unk1C6 offset");

class hkgpConvexHull : public hkReferencedObject
{
public:
    const Vector10f35d0& Function10f35d0(std::int32_t a_index) const;           // compared: 0x10f35d0
    void Function10f4350(Matrix10f35d0& a_matrix, Vector10f35d0& a_vector) const;  // compared: 0x10f4350

    hkgpConvexHullImpl* impl;  // 10
};
static_assert(offsetof(hkgpConvexHull, impl) == 0x10, "hkgpConvexHull::impl offset");
