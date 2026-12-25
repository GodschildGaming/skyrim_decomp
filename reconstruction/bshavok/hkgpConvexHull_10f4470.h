// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkVector4.h, hkArray.h and hkBool.h, CommonLibSSE-NG and sibling declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkgpConvexHull, hkgpConvexHullImpl, hkErrStream, hkOstream: CRASHLOGGER_PDB(59818@2026.10.24)
// hkError: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial declaration
// GetPoint180, GetPoint160, CollectFaces8, CollectFaces32, a_mode, a_faceSizes, a_indices, a_arg3, a_arg4, a_flag, impl, point180, point160, sourceId, hasMassProperties, RequireMassProperties: GUESS(low) STANDIN
// g_errorReporter, kNoMassPropertiesText, kNoMassPropertiesHint, kHullSourceFile, Slot00, Slot01, Slot02, Report: GUESS(low) STANDIN
// unk00, unk08, unk10, unk18, unk170, unk190, a_buffer, a_size, a_text, a_value, a_severity, a_id, a_description, a_file, a_line: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkBool.h"
#include "hkVector4.h"

// A text stream; only the insertions used here are declared.
class hkOstream
{
public:
    ~hkOstream();  // callee at 0xaaeed0

    hkOstream& operator<<(const char* a_text);    // callee at 0xaaf000
    hkOstream& operator<<(std::int32_t a_value);  // callee at 0xaaf120

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void*         unk10;  // 10
    std::uint64_t unk18;  // 18
};

// A text stream that writes into the caller's buffer.
class hkErrStream : public hkOstream
{
public:
    hkErrStream(void* a_buffer, std::int32_t a_size);  // callee at 0xaa6e90
};
static_assert(sizeof(hkErrStream) == 0x20, "hkErrStream size");

// Havok's error reporter; the answer says whether the program is to stop in the debugger.
class hkError
{
public:
    virtual void         Slot00();
    virtual void         Slot01();
    virtual void         Slot02();
    virtual std::int32_t Report(std::int32_t a_severity, std::int32_t a_id, const char* a_description, const char* a_file, std::int32_t a_line);  // 03
};

extern hkError* g_errorReporter;  // data at 0x325a898

extern const char kNoMassPropertiesText[];  // data at 0x1a97790
extern const char kNoMassPropertiesHint[];  // data at 0x1a977b0
extern const char kHullSourceFile[];        // data at 0x1a97700

// What the hull keeps outside itself.
class hkgpConvexHullImpl
{
public:
    // Both list the faces of the hull: the number of corners of each face, and all corners one after the other.
    std::int32_t CollectFaces8(hkArray<std::uint8_t>& a_faceSizes, hkArray<std::uint16_t>& a_indices, bool a_arg3, bool a_arg4);   // callee at 0x10f7740
    std::int32_t CollectFaces32(hkArray<std::int32_t>& a_faceSizes, hkArray<std::int32_t>& a_indices, bool a_arg3, bool a_arg4);  // callee at 0x10f8030

    std::uint8_t unk00[0x160];       // 000
    hkVector4    point160;           // 160
    std::uint8_t unk170[0x10];       // 170
    hkVector4    point180;           // 180
    std::uint8_t unk190[0x30];       // 190
    std::int32_t sourceId;           // 1C0
    bool         hasMassProperties;  // 1C4
};
static_assert(offsetof(hkgpConvexHullImpl, point180) == 0x180, "point180 offset");
static_assert(offsetof(hkgpConvexHullImpl, hasMassProperties) == 0x1C4, "hasMassProperties offset");

// A convex hull built from a set of points; only the way to its data is declared.
class hkgpConvexHull
{
public:
    const hkVector4& GetPoint180() const;
    const hkVector4& GetPoint160() const;

    std::int32_t CollectFaces8(std::int32_t a_mode, hkArray<std::uint8_t>& a_faceSizes, hkArray<std::uint16_t>& a_indices, hkBool a_flag);
    std::int32_t CollectFaces32(std::int32_t a_mode, hkArray<std::int32_t>& a_faceSizes, hkArray<std::int32_t>& a_indices, hkBool a_flag);

    std::uint64_t       unk00;  // 00
    std::uint64_t       unk08;  // 08
    hkgpConvexHullImpl* impl;   // 10
};
static_assert(offsetof(hkgpConvexHull, impl) == 0x10, "impl offset");
