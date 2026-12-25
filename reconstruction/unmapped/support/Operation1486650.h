// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h includes NullCheckedLogForwarders.h, which took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: original reconstruction from the pinned image listing; HeapBlock comes from reconstruction/unmapped/support/ServiceRequest.h.
// SPDX-License-Identifier: CC0-1.0
// Text1486650, heap, length, inlineText, a_other, Operation1486650, Response1486650, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, SetStatus, Fail, status, unk10, response, unk000, errorText, a_status, a_text: GUESS(low) STANDIN; the owner has no run-time type information
#pragma once

#include <cstddef>
#include <cstdint>

#include "ServiceRequest.h"

// The merged InlineText only has a constructor for wide texts and no assignment.
class Text1486650
{
public:
    explicit Text1486650(const char* a_text);  // callee at 0x1390280; starts empty, then copies a_text in unless it is null

    // noexcept: the exception data of each of the three compared callers has one state, a terminate state for the release
    // of the text's heap block. No state covers this assignment, so nothing would destroy the text if it threw.
    Text1486650& operator=(Text1486650&& a_other) noexcept;  // callee at 0x1479d10

    HeapBlock<char> heap;               // 00
    std::size_t     length;             // 18
    char            inlineText[0x200];  // 20
};
static_assert(sizeof(Text1486650) == 0x220, "text size");

// guess: what the operation reports to its caller. Its other members are unknown.
struct Response1486650
{
    std::uint8_t  unk000[0xD0];
    std::uint64_t status;     // 0D0; a copy of the operation's status
    Text1486650   errorText;  // 0D8
};
static_assert(offsetof(Response1486650, errorText) == 0xD8, "error text offset");

// guess: an operation that ends with one status; the status is zero until then.
class Operation1486650
{
public:
    virtual void Unk_00();                          // 00
    virtual void Unk_01();                          // 01
    virtual void Unk_02();                          // 02
    virtual void Unk_03();                          // 03
    virtual void Unk_04();                          // 04
    virtual void SetStatus(std::uint64_t a_status);  // 05; keeps the first status it is given and copies it to the response

    void Fail(std::uint64_t a_status, const char* a_text);  // compared: 0x1486650

    // volatile: guess: another thread may set the status at any time. SetStatus keeps whichever status came first.
    volatile std::uint64_t status;        // 08
    std::uint8_t           unk10[0x58];
    Response1486650*       response;      // 68
};
static_assert(sizeof(Operation1486650) == 0x70, "partial view up to response");
