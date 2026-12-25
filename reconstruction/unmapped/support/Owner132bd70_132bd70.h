// Source exposure: mixed (the pinned image listing, RTTI and std::function tables; community headers; CrashLogger PDB names in the included headers).
// Code origin: adapted from the merged twin 0x132b230 (unmapped/support/Function_132b230); the types come from the std::function table and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Owner132bd70::Function132bd70 from reconstruction/unmapped/support/Function_132b230.cpp
// Owner132bd70, Function132bd70, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, service: GUESS(low) STANDIN; virtual slots whose names are unknown
// ClearItems, CopyItems12c1b50, Callback, kNoAnswer, kNotReady: GUESS(low)
// a_unk, a_items, a_from, a_to, a_callback, a_answer, a_number, a_received, item, left, answer: GUESS(low)
// BSPlatform::BNetResult: EXE_RTTI; from the type name in the std::function table at 0x1aefb38
// BSPlatform::BSUserContent: STANDIN EXE_RTTI; from the same type name; only its size and its destructor are declared
// unk008: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, data, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header bscore/BSTArray.h
// Free: GUESS(low); declared in the included header bscore/BSTArray.h
// Wait_12b2be0: GUESS(low); declared in the included header Account_12a3ca0.h
// Obj1252f90, Function1252f90: GUESS(low) STANDIN; declared in the included header Obj1252f90.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../../bscore/BSTArray.h"
#include "Account_12a3ca0.h"
#include "Obj1252f90.h"

namespace BSPlatform
{
    // One piece of user content. Its destructor is at 0x585a10.
    class BSUserContent
    {
    public:
        virtual ~BSUserContent();  // 00

        std::uint8_t unk008[0x2A0];  // 008
    };
    static_assert(sizeof(BSUserContent) == 0x2A8, "BSUserContent size");
}

// guess: copies the first list into the second.
void CopyItems12c1b50(const BSTArray<BSPlatform::BSUserContent>& a_from, BSTArray<BSPlatform::BSUserContent>& a_to);  // callee at 0x12c1b50, declared only

// A service that asks for lists of user content.
class Owner132bd70
{
public:
    using Callback = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSTArray<BSPlatform::BSUserContent>&)>;

    // The two results that the function below gives itself. The names of the enumerators are not known.
    static constexpr BSPlatform::BNetResult kNoAnswer = static_cast<BSPlatform::BNetResult>(2);  // the callback was not called
    static constexpr BSPlatform::BNetResult kNotReady = static_cast<BSPlatform::BNetResult>(5);  // nothing was sent

    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    // guess: sends the request, which calls the callback with its answer, and returns the number of the request.
    virtual std::uint64_t Slot05(void* a_unk, Callback a_callback);  // 05

    // Asks for a list, waits for it and returns the result.
    BSPlatform::BNetResult Function132bd70(void* a_unk, BSTArray<BSPlatform::BSUserContent>& a_items);  // compared: 0x132bd70

    Obj1252f90* service;  // 08
};
static_assert(offsetof(Owner132bd70, service) == 0x08, "Owner132bd70::service offset");
