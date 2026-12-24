// Source exposure: binary-analysis (the pinned image listing and the executable's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkpHeightFieldAgent: EXE_RTTI GUESS(low) STANDIN; class name from the image's type information; only what the function uses is declared
// hkpHeightFieldAgent::~hkpHeightFieldAgent, hkpHeightFieldAgent::Unk_01, hkpHeightFieldAgent::Unk_02, hkpHeightFieldAgent::Unk_03, hkpHeightFieldAgent::Unk_04, hkpHeightFieldAgent::Unk_05, hkpHeightFieldAgent::Unk_06, hkpHeightFieldAgent::Function10d32f0, hkpHeightFieldAgent::unk08, hkpHeightFieldAgent::handler, hkpHeightFieldAgent::ids, hkpHeightFieldAgent::idCount, ContactHandler10d32f0, ContactHandler10d32f0::Unk_00, ContactHandler10d32f0::Unk_01, ContactHandler10d32f0::Unk_02, ContactHandler10d32f0::Unk_03, ContactHandler10d32f0::Unk_04, ContactHandler10d32f0::Unk_05, kNoId10d32f0, a_arg, a_id: GUESS(low) STANDIN; only what the function uses is declared
// i: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

constexpr std::uint16_t kNoId10d32f0 = 0xFFFF; // entry value that is skipped

// guess: the object at offset 10 of hkpHeightFieldAgent; only the call made through slot 05 is known.
class ContactHandler10d32f0
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    // Called once per id by hkpHeightFieldAgent::Function10d32f0; not reconstructed here.
    virtual void Unk_05(std::uint16_t a_id, void* a_arg); // 05
};

class hkpHeightFieldAgent
{
public:
    // Not reconstructed here; guess: destroys the object (deleting form when called through slot 00).
    virtual ~hkpHeightFieldAgent();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();

    // When handler is set, calls slot 05 of handler with each entry of ids other than 0xFFFF and a_arg, in order.
    // Then, in every case, deletes this object.
    virtual void Function10d32f0(void* a_arg); // 07

    std::uint64_t         unk08[1];  // 08
    ContactHandler10d32f0* handler;  // 10
    std::uint16_t*        ids;       // 18
    std::int32_t          idCount;   // 20
};
