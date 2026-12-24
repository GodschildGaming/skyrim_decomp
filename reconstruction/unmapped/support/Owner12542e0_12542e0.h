// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner12542e0, Wallet12542e0, Owner12542e0::unk00, Owner12542e0::flag09, Owner12542e0::flag0a, Owner12542e0::unk0B, Owner12542e0::wallet0e0, Owner12542e0::ForwardToWallet: GUESS(low) STANDIN; only what the code uses is declared
// Wallet12542e0::Callee12c54f0, kNoResult12542e0: GUESS(low) STANDIN; only what the code uses is declared
// a_arg, a_callback, result: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

// guess: partial view of the object that Owner12542e0 forwards to; only the callee used here is declared.
class Wallet12542e0
{
public:
    // Not reconstructed here; guess: takes an argument and a callback and returns a 64-bit result.
    std::uint64_t Callee12c54f0(std::uint64_t a_arg, std::function<void()> a_callback);  // rva: 0x12c54f0
};

// Result of ForwardToWallet when it does not call the wallet.
constexpr std::uint64_t kNoResult12542e0 = 0xFFFFFFFFFFFFFFFF;

// guess: partial view of an owner of a wallet; only what ForwardToWallet reads is declared.
class Owner12542e0
{
public:
    // Passes a_arg and a_callback on to the wallet when both flags are set and the wallet exists; otherwise returns kNoResult12542e0. The by-value callback is released when the call returns.
    std::uint64_t ForwardToWallet(std::uint64_t a_arg, std::function<void()> a_callback);  // compared: 0x12542e0

    std::uint8_t unk00[0x09];      // 00
    std::uint8_t flag09;           // 09
    std::uint8_t flag0a;           // 0A
    std::uint8_t unk0B[0xD5];      // 0B
    Wallet12542e0* wallet0e0;      // E0
};
static_assert(offsetof(Owner12542e0, flag09) == 0x09, "flag09 offset");
static_assert(offsetof(Owner12542e0, wallet0e0) == 0xE0, "wallet0e0 offset");
