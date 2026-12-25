// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 4 PDB layout hint through hkStringPtr_aa7850.h; the pinned image listing).
// Code origin: reconstructed from the pinned image listing; the error report follows the matched 0x1153fd0 (reconstruction/unmapped/support/FreeFunction_1153fd0.cpp) and the stream declarations follow reconstruction/bshavok/hkpEaseConstraintsAction_c40f70.h of pull request 4026 at 4b3b83bc1a (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objcc6720, Objcc6720::unk00, Objcc6720::Functioncc6720, Objcc6720::Functioncc6850, Objcc6720::Functioncc69a0, Objcc6720::Functioncc6ad0, Objcc6720::Functioncc6bd0, Objcc6720::Functioncc6ce0, Objcc6720::Functioncc6df0: STANDIN GUESS(low); the owner class is not identified, only its first member is used
// Objcc6720::Functioncc6f10, Objcc6720::Functioncc6f30, Objcc6720::Functioncc6f50, Objcc6720::Functioncc6f70, Objcc6720::Functioncc6f90, Objcc6720::Functioncc6fb0, Objcc6720::Functioncc6fd0, Objcc6720::Functioncc6ff0: GUESS(low); the merged units of these addresses declare static functions without a result, but the callers here use the returned entry
// Entrycc6720, Entrycc6720::unk00, Entrycc6720::value, Entrycc6720::unk18, Entrycc6720::table: STANDIN GUESS(low); only the members the functions read are named
// Vectorcc6720, Vectorcc6720::quad, Matrixcc6720, Matrixcc6720::columns: STANDIN GUESS(low); the image copies the four floats as one value, unlike the float array in bshavok/hkVector4.h
// a_name, a_report, a_out: GUESS(low)
// hkOstream, hkOstream::operator<<, hkErrStream, hkErrStream::hkErrStream: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkOstream::~hkOstream, hkOstream::Functionaaf270, hkOstream::Functionaaf120, hkOstream::unk00, a_text, a_value, a_buffer, a_size: GUESS(low); the callee at 0xaaeed0 ends the stream object, so it is presumably its destructor
// hkError: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial form of the declaration in bshavok/bhkRigidBody.h, which brings the whole rigid body family with it
// hkError::Message, g_hkError, a_message, a_id, a_description, a_file, a_line: GUESS(low); as in bshavok/bhkRigidBody.h
// g_text1a1efa0, g_text1a1efb0, g_text1a1efc0, g_text1a1efd8, g_text1a1f000, g_text1a1f018, g_text1a1f030, g_text1a1f048, g_text1a1f060: GUESS(low)
// hkReferencedObject, hkStringPtr, DataOperationsData: from bshavok/hkReferencedObject.h, bshavok/hkStringPtr_aa7850.h and leaves/DataOperations.h, labelled there
// kMessageWarning, kMissingId, kFound, kNotFound, kBufferSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../leaves/DataOperations.h"
#include "hkReferencedObject.h"
#include "hkStringPtr_aa7850.h"

// A text stream; only what the functions call is declared.
class hkOstream
{
public:
    ~hkOstream();                                        // callee at 0xaaeed0
    hkOstream& operator<<(const char* a_text);           // callee at 0xaaf000
    hkOstream& Functionaaf270(const hkStringPtr& a_text);  // callee at 0xaaf270, presumably writes the text
    hkOstream& Functionaaf120(std::uint32_t a_value);    // callee at 0xaaf120, presumably writes the number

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

extern const char g_text1a1efa0[];
extern const char g_text1a1efb0[];
extern const char g_text1a1efc0[];
extern const char g_text1a1efd8[];
extern const char g_text1a1f000[];
extern const char g_text1a1f018[];
extern const char g_text1a1f030[];
extern const char g_text1a1f048[];
extern const char g_text1a1f060[];

// Four floats that are copied as one value.
struct Vectorcc6720
{
    __m128 quad;  // 00
};
static_assert(sizeof(Vectorcc6720) == 0x10, "Vectorcc6720 size");

// Four vectors that are copied together.
struct Matrixcc6720
{
    Vectorcc6720 columns[4];  // 00
};
static_assert(sizeof(Matrixcc6720) == 0x40, "Matrixcc6720 size");

// What the lookups return: a pointer to the stored value and, for one kind, a table that maps the value to a text.
struct Entrycc6720
{
    std::uint8_t unk00[0x10];                      // 00
    const void* value;                             // 10
    std::uint8_t unk18[0x18];                      // 18
    const DataOperationsData::TaggedTable* table;  // 30
};
static_assert(offsetof(Entrycc6720, value) == 0x10, "Entrycc6720::value offset");
static_assert(offsetof(Entrycc6720, table) == 0x30, "Entrycc6720::table offset");

// A named group of entries that are looked up by name and kind.
class Objcc6720
{
public:
    std::int32_t Functioncc6720(const char* a_name, bool a_report, bool* a_out) const;                // compared: 0xcc6720
    std::int32_t Functioncc6850(const char* a_name, bool a_report, std::int32_t* a_out) const;        // compared: 0xcc6850
    std::int32_t Functioncc69a0(const char* a_name, bool a_report, unsigned long long* a_out) const;  // compared: 0xcc69a0
    std::int32_t Functioncc6ad0(const char* a_name, bool a_report, float* a_out) const;               // compared: 0xcc6ad0
    std::int32_t Functioncc6bd0(const char* a_name, bool a_report, Vectorcc6720* a_out) const;           // compared: 0xcc6bd0
    std::int32_t Functioncc6ce0(const char* a_name, bool a_report, Vectorcc6720* a_out) const;           // compared: 0xcc6ce0
    std::int32_t Functioncc6df0(const char* a_name, bool a_report, Matrixcc6720* a_out) const;        // compared: 0xcc6df0

    const Entrycc6720* Functioncc6f10(const char* a_name) const;  // callee at 0xcc6f10
    const Entrycc6720* Functioncc6f30(const char* a_name) const;  // callee at 0xcc6f30
    const Entrycc6720* Functioncc6f50(const char* a_name) const;  // callee at 0xcc6f50
    const Entrycc6720* Functioncc6f70(const char* a_name) const;  // callee at 0xcc6f70
    const Entrycc6720* Functioncc6f90(const char* a_name) const;  // callee at 0xcc6f90
    const Entrycc6720* Functioncc6fb0(const char* a_name) const;  // callee at 0xcc6fb0
    const Entrycc6720* Functioncc6fd0(const char* a_name) const;  // callee at 0xcc6fd0
    const Entrycc6720* Functioncc6ff0(const char* a_name) const;  // callee at 0xcc6ff0

    hkStringPtr unk00;  // 00
};
static_assert(offsetof(Objcc6720, unk00) == 0x00, "Objcc6720::unk00 offset");

// What the functions of this class return, and the numbers their error reports are sent with.
constexpr std::int32_t kMessageWarning = 1;
constexpr std::int32_t kMissingId = static_cast<std::int32_t>(0xABBAAB81);
constexpr std::int32_t kFound = 0;
constexpr std::int32_t kNotFound = 1;
constexpr std::int32_t kBufferSize = 512;
