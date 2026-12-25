// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// _skipWhiteSpace, hkXmlStreamParser, advance: CRASHLOGGER_PDB(59818@2026.10.24)
// Reader_c6f8b0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger PDB has the function in a class Reader of an unnamed namespace
// hkXmlStreamParser_c6f8b0, kWhiteSpace, parser, lexeme: GUESS(low)
// unkB0: declared and labelled in the included merged header
// Adapted bodies: none

#pragma once

#include <cstdint>

#include "../../bshavok/hkXmlStreamParser_cc0c70.h"

// The merged hkXmlStreamParser declares advance (0xcc0c70) without a result; this caller needs one, the lexeme that was read.
class hkXmlStreamParser_c6f8b0 : public hkXmlStreamParser
{
public:
    std::int32_t advance();  // callee at 0xcc0c70
};

class Reader_c6f8b0
{
public:
    // guess: the kind of lexeme that stands for white space.
    static constexpr std::int32_t kWhiteSpace = 5;

    std::int32_t _skipWhiteSpace();  // compared: 0xc6f8b0

    hkXmlStreamParser_c6f8b0 parser;  // 00
};
