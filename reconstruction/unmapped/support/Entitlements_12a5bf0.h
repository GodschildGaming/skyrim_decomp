// Source exposure: mixed (community declarations; CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: twin of 0x12a5670 (unmapped/support/Legal_12a5670.cpp): same body for another list, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::Entitlements, bnet::Entitlements::List: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, the owner of the compared function is the object it passes to List
// BSPlatform::BSEntitlement: STANDIN EXE_RTTI; from the type name of the std::function table at 0x1ad8708
// Function12a5bf0, Callback, kNoAnswer, kNotReady, state, unk00, unk18, unk28, a_entitlements, a_callback: GUESS(low)
// Part10d6a0: declared and labelled in bscore/PairArray_58eb10.h
// Adapted bodies: Entitlements::Function12a5bf0, from Legal::Function12a5670 in unmapped/support/Legal_12a5670.cpp
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../../bscore/PairArray_58eb10.h"
#include "EntitlementsCapturea728a0d6_12b17b0.h"
#include "Legal_12a5670.h"

namespace BSPlatform
{
    // One entitlement: only the two parts that need a destructor are known.
    class BSEntitlement
    {
    public:
        std::uint64_t unk00[3];  // 00
        Part10d6a0    unk18;     // 18
        Part10d6a0    unk28;     // 28
    };
    static_assert(offsetof(BSEntitlement, unk18) == 0x18, "BSEntitlement::unk18 offset");
    static_assert(offsetof(BSEntitlement, unk28) == 0x28, "BSEntitlement::unk28 offset");
    static_assert(sizeof(BSEntitlement) == 0x38, "the step between two entitlements");
}

namespace bnet
{
    // A partial view: only the state pointer is read by the function below.
    class Entitlements
    {
    public:
        using Callback = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSEntitlementArray&)>;

        // The two results that the function below gives itself. The names of the enumerators are not known.
        static constexpr BSPlatform::BNetResult kNoAnswer = static_cast<BSPlatform::BNetResult>(2);  // the callback was not called
        static constexpr BSPlatform::BNetResult kNotReady = static_cast<BSPlatform::BNetResult>(5);  // nothing was sent

        // Fills a_entitlements with what the account owns (a guess), and waits for it.
        BSPlatform::BNetResult Function12a5bf0(BSEntitlementArray& a_entitlements);  // compared: 0x12a5bf0

        // Returns the number of the request it sent, or -1 when it sent none (a guess for the first part).
        std::uint64_t List(Callback a_callback);  // callee at 0x12a5cf0, declared only

        AccountState12a3ca0* state;  // 00
    };
}
