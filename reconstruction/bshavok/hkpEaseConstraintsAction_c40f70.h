// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; the shape follows the matched 0x1153fd0 (reconstruction/unmapped/support/FreeFunction_1153fd0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEaseConstraintsAction: EXE_RTTI STANDIN; its table holds the function in slot 0x7; hkpArrayAction between it and hkpAction is left out
// hkpEaseConstraintsAction::Clone, hkpAction::Clone: CRASHLOGGER_PDB(59818@2026.10.24); the parameters are not read, so none are declared
// hkpAction, hkpAction::Unk_03, hkpAction::Unk_04, hkpAction::Unk_05, hkpAction::Unk_06: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view without members
// hkOstream, hkOstream::operator<<, hkErrStream, hkErrStream::hkErrStream: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkOstream::~hkOstream, hkOstream::unk00, a_text, a_buffer, a_size: GUESS(low); the callee at 0xaaeed0 ends the stream object, so it is presumably its destructor
// hkError: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same partial declaration as in bshavok/bhkRigidBody.h, which brings the whole rigid body family with it
// hkError::Message, g_hkError, a_message, a_id, a_description, a_file, a_line: GUESS(low); as in bshavok/bhkRigidBody.h
// g_text1a12718, g_text1a12740, kMessageError, kCloneErrorId, kCloneErrorLine, buffer, stream: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject.h"

// A text stream; only what the function calls is declared.
class hkOstream
{
public:
    ~hkOstream();                            // callee at 0xaaeed0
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

extern const char g_text1a12718[];
extern const char g_text1a12740[];

class hkpAction : public hkReferencedObject
{
public:
    virtual void Unk_03() = 0;       // 03
    virtual void Unk_04() = 0;       // 04
    virtual void Unk_05();           // 05
    virtual void Unk_06() = 0;       // 06
    virtual hkpAction* Clone() = 0;  // 07
};

class hkpEaseConstraintsAction : public hkpAction
{
public:
    hkpAction* Clone() override;  // 07, compared: 0xc40f70
};
