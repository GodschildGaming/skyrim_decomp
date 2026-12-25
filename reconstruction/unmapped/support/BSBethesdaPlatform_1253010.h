// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names).
// Code origin: written after the merged unmapped/support/BSBethesdaPlatform_1253b60 (0x1253b60), which passes one value and a callback on the same way; the class text is from its header, and the types are this function's own.
// SPDX-License-Identifier: CC0-1.0
// BSPlatform, BNetResult: EXE_RTTI
// BSPlatform::BSBethesdaPlatform: EXE_RTTI STANDIN; a partial view up to the last member used; that this function belongs to it is a guess, from the members it reads
// bnet::Account, bnet::Account::CredentialsAuthenticate: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only the function called is declared
// BSBethesdaPlatform::CredentialsAuthenticate: GUESS(low); named after the function it calls
// ResultCallback, onlineClient, enabled, unk08, unk0A, a_name, a_password, a_callback: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

namespace BSPlatform
{
    enum BNetResult : int;

    // The parameters are those in the type names of the callables passed in.
    using ResultCallback = std::function<void(BNetResult, std::uint64_t)>;
}

namespace bnet
{
    // The merged Account_12a3ca0.h declares this class too, without this function.
    class Account
    {
    public:
        // guess: sends a sign-in request and returns its number, or -1 when it sent none.
        std::uint64_t CredentialsAuthenticate(const char* a_name, const char* a_password, BSPlatform::ResultCallback a_callback);  // callee at 0x12a39d0
    };
}

namespace BSPlatform
{
    // Passes requests on to the clients it holds.
    class BSBethesdaPlatform
    {
    public:
        virtual ~BSBethesdaPlatform();  // 00

        std::uint64_t CredentialsAuthenticate(const char* a_name, const char* a_password, ResultCallback a_callback);  // compared: 0x1253010

        std::uint8_t   unk08;         // 08
        bool           enabled;       // 09
        std::uint8_t   unk0A[0x2E];   // 0A
        bnet::Account* onlineClient;  // 38
    };
    static_assert(offsetof(BSBethesdaPlatform, enabled) == 0x09, "enabled offset");
    static_assert(offsetof(BSBethesdaPlatform, onlineClient) == 0x38, "onlineClient offset");
}
