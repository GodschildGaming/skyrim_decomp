// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ParameterCheck_c4c980::IsValid, ParameterCheck_c4c980, ParameterRecord_c4c980, BoolResult_c4c980: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, unk04, unk08, unk0C, unk10, unk14, unk18, records, count, value, a_result: GUESS(low); an array of parameter records that are valid only together
#pragma once

#include <cstdint>


// A truth value that is returned through memory.
struct BoolResult_c4c980
{
    BoolResult_c4c980() {}
    BoolResult_c4c980(bool a_value) : value(a_value) {}

    bool value;  // 00
};

// One record of compression parameters; its fields are not known.
struct ParameterRecord_c4c980
{
    BoolResult_c4c980 IsValid() const;  // callee at 0xc4c630

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
};
static_assert(sizeof(ParameterRecord_c4c980) == 0x1C, "ParameterRecord_c4c980 size");

// An array of records.
struct ParameterCheck_c4c980
{
    BoolResult_c4c980 IsValid() const;

    const ParameterRecord_c4c980* records;  // 00
    std::int32_t                  count;    // 08
};
