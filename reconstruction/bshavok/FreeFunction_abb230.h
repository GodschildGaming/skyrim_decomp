// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the stream stand-ins and the error report follow reconstruction/bshavok/hkgpConvexHull_10f35d0 of open pull request 4184 (commit 8d3b9660eb, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FreeFunction_abb230, g_socketsStarted325bb01, g_text19bfee0, g_file19bff08: GUESS(low)
// WSAStartup: CRASHLOGGER_PDB(59818@2026.10.24); the Windows socket library's start-up call, through the import thunk
// WSAData, WSAData::unk000, a_version, a_data: STANDIN GUESS(low); the record the call fills, only its size matters here
// hkOstream, hkOstream::operator<<, hkErrStream, hkErrStream::hkErrStream: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkOstream::~hkOstream, hkOstream::unk00, a_text, a_buffer, a_size: GUESS(low); the callee at 0xaaeed0 ends the stream object, so it is presumably its destructor
// hkError: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial form of the declaration in bshavok/bhkRigidBody.h
// hkError::Message, g_hkError, a_message, a_id, a_description, a_file, a_line: GUESS(low); as in bshavok/bhkRigidBody.h
// hkReferencedObject: from bshavok/hkReferencedObject.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject.h"

// What the socket library reports about itself; nothing reads it here.
struct WSAData
{
    std::uint64_t unk000[51];  // 000
};
static_assert(sizeof(WSAData) == 0x198, "WSAData size");

extern "C" std::int32_t __stdcall WSAStartup(std::uint16_t a_version, WSAData* a_data);  // import thunk at 0xeac77e

// A text stream; only what the function calls is declared.
class hkOstream
{
public:
    ~hkOstream();                               // callee at 0xaaeed0
    hkOstream& operator<<(const char* a_text);  // callee at 0xaaf000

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

extern bool g_socketsStarted325bb01;  // rva: 0x325bb01

extern const char g_text19bfee0[];
extern const char g_file19bff08[];

// Starts the Windows socket library, once.
void FreeFunction_abb230();  // compared: 0xabb230
