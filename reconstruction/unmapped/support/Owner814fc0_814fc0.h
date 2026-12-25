// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner814fc0, Owner814fc0::TestPasses, Owner814fc0::source, Owner814fc0::index, SourceTable814fc0, SourceTable814fc0::unk00, SourceTable814fc0::entries, TableRecord814fc0, TableRecord814fc0::unk00, TableRecord814fc0::flags, Probe815160, Probe815160::source, Probe815160::index, Probe815160::unk0A, Probe815160::pass, Probe815160::Function815160: GUESS(low) STANDIN; only what the code uses is declared; Probe815160::Function815160 is not reconstructed here
// kFlagMask814fc0, kPassCount814fc0, a_arg, result, passNumber, probe: GUESS(low)
#pragma once

#include <cstdint>

// Flags of a record that let the passes run.
constexpr std::uint32_t kFlagMask814fc0 = 0x0FBE0000;

// Number of passes tried.
constexpr std::uint32_t kPassCount814fc0 = 2;

// One 16-byte record of the table; only its flags word is read.
struct TableRecord814fc0
{
    std::uint32_t unk00[3];  // 00
    std::uint32_t flags;     // 0C
};

// The object the compared function's owner points to; only the table pointer is read.
struct SourceTable814fc0
{
    std::uint64_t      unk00[5];  // 00
    TableRecord814fc0* entries;   // 28
};

// A copy of the owner's source and index plus a pass number; handed to the callee.
class Probe815160
{
public:
    // Not reconstructed here; guess: tests the probe against a_arg and tells whether it passed.
    bool Function815160(void* a_arg);

    SourceTable814fc0* source;    // 00
    std::uint16_t      index;     // 08
    std::uint16_t      unk0A[3];  // 0A
    std::uint32_t      pass;      // 10
};

class Owner814fc0
{
public:
    // Returns false when none of the mask's flags is set in the record at index. Otherwise builds a probe from
    // source, index and each pass number from 0 to 1 in turn, and returns true as soon as the callee reports true
    // for one of them; returns false when neither does.
    bool TestPasses(void* a_arg);  // compared: 0x814fc0

    SourceTable814fc0* source;  // 00
    std::uint16_t      index;   // 08
};
