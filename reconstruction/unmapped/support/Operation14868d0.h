// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h includes NullCheckedLogForwarders.h, which took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: source copied from the sibling function 0x1486650 (reconstruction/unmapped/support/Operation1486650.h) with names and offsets changed.
// SPDX-License-Identifier: CC0-1.0
// Operation14868d0, Response14868d0, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, SetStatus, Fail, status, unk10, response, unk000, errorText, a_status, a_text: GUESS(low) STANDIN; the owner has no run-time type information
#pragma once

#include <cstddef>
#include <cstdint>

#include "Operation1486650.h"

// guess: what the operation reports to its caller. Its other members are unknown.
struct Response14868d0
{
    std::uint8_t  unk000[0x88];
    std::uint64_t status;     // 088; a copy of the operation's status
    Text1486650   errorText;  // 090
};
static_assert(offsetof(Response14868d0, errorText) == 0x90, "error text offset");

// guess: an operation that ends with one status; the status is zero until then.
class Operation14868d0
{
public:
    virtual void Unk_00();                          // 00
    virtual void Unk_01();                          // 01
    virtual void Unk_02();                          // 02
    virtual void Unk_03();                          // 03
    virtual void Unk_04();                          // 04
    virtual void SetStatus(std::uint64_t a_status);  // 05; keeps the first status it is given and copies it to the response

    void Fail(std::uint64_t a_status, const char* a_text);  // compared: 0x14868d0

    // volatile: guess: another thread may set the status at any time. SetStatus keeps whichever status came first.
    volatile std::uint64_t status;        // 08
    std::uint8_t           unk10[0x1230];
    Response14868d0*       response;      // 1240
};
static_assert(sizeof(Operation14868d0) == 0x1248, "partial view up to response");
