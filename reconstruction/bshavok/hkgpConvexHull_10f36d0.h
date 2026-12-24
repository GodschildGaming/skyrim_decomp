// Source exposure: mixed (community headers; CrashLogger PDB names; sibling-build symbol names; the pinned image listing, its RTTI and the message text it prints; sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the error reporter and the reference-counted base come from the merged bhkRigidBody.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkgpConvexHull, hkErrStream, hkOstream: EXE_RTTI
// hkErrStream::hkErrStream, hkOstream::operator<<: CRASHLOGGER_PDB(59818@2026.10.24)
// hkgpConvexHull::getIndex, hkgpConvexHull::getPlaneIndex, hkgpConvexHull::Vertex, hkgpConvexHull::Triangle, hkgpConvexHullImpl, hkOstream::~hkOstream, hkStreamWriter: SYMBOLS(tesv-2013-map); the functions stand in the image in the order the map lists them in
// hkgpConvexHullImpl::uid, hkgpConvexHullImpl::hasIndices: SYMBOLS(tesv-2013-map); the names of the class's public getters, given here to the fields
// hkgpConvexHullImpl::CheckIndices, Triangle::planeIndex, Triangle::index, Vertex::index, hkgpConvexHull::impl, hkOstream::writer: GUESS(low)
// kNoIndexMessageStart1a97698, kNoIndexMessageEnd1a976b0, kHullSourceFile1a97700, kMessageAssert, a_buffer, a_size, a_text, a_value, a_vertex, a_triangle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bhkRigidBody.h"

class hkStreamWriter;

// Writes text to a stream writer.
class hkOstream : public hkReferencedObject
{
public:
    ~hkOstream() override;  // callee at 0xaaeed0, declared only

    hkOstream& operator<<(const char* a_text);     // callee at 0xaaf000, declared only
    hkOstream& operator<<(std::uint32_t a_value);  // callee at 0xaaf120, declared only

    hkStreamWriter* writer;  // 10
};
static_assert(sizeof(hkOstream) == 0x18, "hkOstream size");

// Writes an error message into the buffer it is given.
class hkErrStream : public hkOstream
{
public:
    hkErrStream(void* a_buffer, std::int32_t a_size);  // callee at 0xaa6e90, declared only
};
static_assert(sizeof(hkErrStream) == 0x18, "hkErrStream size");

// The two parts of the message about missing indices, which stand around the hull's number.
extern const char kNoIndexMessageStart1a97698[];  // 0x1a97698
extern const char kNoIndexMessageEnd1a976b0[];    // 0x1a976b0
// The name of the source file the message is reported for.
extern const char kHullSourceFile1a97700[];  // 0x1a97700

// guess: the message kind of a failed assert
constexpr std::int32_t kMessageAssert = 3;

// The data behind a convex hull; only what the index getters use is named.
class hkgpConvexHullImpl
{
public:
    // Reports an error, and stops in a debugger when the reporter asks for it, unless the indices were built.
    // The getters 0x10f36d0, 0x10f3840 and 0x10f3930 each carry a copy of this check and report the same source line, 359, so it is one shared function.
    __forceinline void CheckIndices() const
    {
        if (!hasIndices) {
            char        text[0x200];
            hkErrStream stream(text, sizeof(text));
            stream << kNoIndexMessageStart1a97698 << uid << kNoIndexMessageEnd1a976b0;
            if (g_hkError->Message(kMessageAssert, 0x79F9D886, text, kHullSourceFile1a97700, 359)) {
                __debugbreak();  // the reporter asked for a stop at the place of the error
            }
        }
    }

    std::uint8_t  unk000[0x1C0];  // 000
    std::uint32_t uid;            // 1C0
    std::uint8_t  unk1C4[0x2];    // 1C4
    bool          hasIndices;     // 1C6
};
static_assert(offsetof(hkgpConvexHullImpl, uid) == 0x1C0, "hkgpConvexHullImpl::uid offset");
static_assert(offsetof(hkgpConvexHullImpl, hasIndices) == 0x1C6, "hkgpConvexHullImpl::hasIndices offset");

class hkgpConvexHull : public hkReferencedObject
{
public:
    struct Vertex
    {
        std::uint8_t unk00[0x34];  // 00
        std::int32_t index;        // 34
    };
    static_assert(offsetof(Vertex, index) == 0x34, "Vertex::index offset");

    struct Triangle
    {
        std::uint8_t unk00[0x58];  // 00
        std::int32_t planeIndex;   // 58
        std::uint8_t unk5C[0x8];   // 5C
        std::int32_t index;        // 64
    };
    static_assert(offsetof(Triangle, planeIndex) == 0x58, "Triangle::planeIndex offset");
    static_assert(offsetof(Triangle, index) == 0x64, "Triangle::index offset");

    std::int32_t getIndex(const Vertex* a_vertex) const;           // compared: 0x10f36d0
    std::int32_t getIndex(const Triangle* a_triangle) const;       // compared: 0x10f3840
    std::int32_t getPlaneIndex(const Triangle* a_triangle) const;  // compared: 0x10f3930

    hkgpConvexHullImpl* impl;         // 10
    std::uint8_t        unk18[0x10];  // 18
};
static_assert(offsetof(hkgpConvexHull, impl) == 0x10, "hkgpConvexHull::impl offset");
static_assert(sizeof(hkgpConvexHull) == 0x28, "hkgpConvexHull size");
