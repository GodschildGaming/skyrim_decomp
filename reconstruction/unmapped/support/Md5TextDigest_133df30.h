// Source exposure: mixed (the pinned image listing; file names in assertion texts of the pinned image; declarations from the included FixedVector1281c90.h).
// Code origin: written from the pinned image listing; the allocator comes from the included FixedVector1281c90.h, and the text class follows InlineText in the merged unmapped/support/ServiceRequest.h.
// Adapted bodies: DigestText::DigestText, from InlineText::InlineText in unmapped/support/ServiceRequest.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Md5TextDigest, Md5State, Sha1State, Sha256State, HashState, DigestText, InitMd5_13da8f0: GUESS(low) STANDIN; the original names are unknown, the image names only the hash library's source files
// state, text, HeapText, heap, length, inlineText, words, used, md5, sha1, sha256, unk000, unk028: GUESS(low)
// HookAllocator1281c90: declared and labelled in FixedVector1281c90.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FixedVector1281c90.h"

// The running state of an MD5 hash, as its start function sets it.
struct Md5State
{
    std::uint64_t length;    // 00
    std::uint32_t words[4];  // 08
    std::uint32_t used;      // 18; guess: bytes that wait for a full block
};

// The running state of a SHA-1 hash, as its start function sets it.
struct Sha1State
{
    std::uint64_t length;    // 00
    std::uint32_t words[5];  // 08
    std::uint32_t used;      // 1C; guess: bytes that wait for a full block
};

// The running state of a SHA-256 hash, as its start function sets it.
struct Sha256State
{
    std::uint64_t length;    // 00
    std::uint32_t words[8];  // 08
    std::uint32_t used;      // 28; guess: bytes that wait for a full block
};

// The state that the hash library works on. Every kind of hash uses the same object, sized for the largest.
union HashState
{
    Md5State     md5;
    Sha1State    sha1;
    Sha256State  sha256;
    std::uint8_t unk000[0x1A0];
};
static_assert(sizeof(HashState) == 0x1A0, "HashState size");

// The hash as text, with room for 64 characters in place. It has the layout of the merged InlineText, which can only
// be made from a given text, has no constructor for an empty one, and writes the heap text's vector out by hand.
class DigestText
{
public:
    using HeapText = std::vector<char, HookAllocator1281c90<char>>;

    // Starts empty.
    DigestText() :
        length(0)
    {
        inlineText[0] = 0;
        heap.clear();
    }

    HeapText    heap;              // 00
    std::size_t length;            // 18
    char        inlineText[0x41];  // 20
};
static_assert(offsetof(DigestText, length) == 0x18, "DigestText::length offset");
static_assert(offsetof(DigestText, inlineText) == 0x20, "DigestText::inlineText offset");

// The start function of the hash library, which is written in C. It returns zero.
extern "C" int InitMd5_13da8f0(HashState* a_state);  // callee at 0x13da8f0

// Computes an MD5 hash and keeps it as text. The merged Obj133df90 is the view of this class that its destructor
// needs: it names the heap block of the text only, and has no constructor.
class Md5TextDigest
{
public:
    Md5TextDigest();  // compared: 0x133df30

    HashState  state;  // 000
    DigestText text;   // 1A0
};
static_assert(offsetof(Md5TextDigest, text) == 0x1A0, "Md5TextDigest::text offset");
static_assert(sizeof(Md5TextDigest) == 0x208, "Md5TextDigest size");
