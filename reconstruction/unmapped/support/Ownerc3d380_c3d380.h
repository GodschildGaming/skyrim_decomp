// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerc3d380, Ownerc3d380::Functionc3d380, Ownerc3d380::unk00, Ownerc3d380::offset14, Ownerc3d380::unk18, Ownerc3d380::begin1c, Ownerc3d380::end20: GUESS(low); only what the function uses is declared
// SectionC3d380, SectionC3d380::unk00, SectionC3d380::offset14, RecordC3d380, RecordC3d380::unk00, RecordC3d380::offset14, RecordC3d380::size18, RecordC3d380::unk1c, kNoTargetC3d380, kFixupIntsC3d380, kIntSizeC3d380, a_section, a_blob, a_base, a_records, section, values, i, target, recordIndex, addend, value: GUESS(low) STANDIN; only what the function uses is declared
#pragma once

#include <cstdint>

constexpr std::int32_t kNoTargetC3d380 = -1; // target value of a fixup that is skipped
constexpr std::int32_t kFixupIntsC3d380 = 3; // 32-bit values in one fixup: target, record index, addend
constexpr std::int32_t kIntSizeC3d380 = 4;   // size of a 32-bit value

// guess: an object that only supplies the offset at 14 where the stored values go.
struct SectionC3d380
{
    std::uint32_t unk00[5]; // 00
    std::int32_t  offset14; // 14
};

// guess: one record of the array a_records; only two of its fields are read.
struct RecordC3d380
{
    std::uint32_t unk00[5]; // 00
    std::int32_t  offset14; // 14
    std::int32_t  size18;   // 18
    std::uint32_t unk1c[5]; // 1C
};

class Ownerc3d380
{
public:
    // Walks the 32-bit values of the blob, found at offset14 + begin1c in a_blob, three at a time (target, record
    // index, addend), while fewer than (end20 - begin1c) / 4 values have been passed. A group whose target is -1 is
    // skipped. For any other, a pointer-sized value is stored in a_base at a_section's offset14 plus the target:
    // null when the record a_records[record index] has size18 0, otherwise a_base plus that record's offset14 plus
    // the addend.
    void Functionc3d380(const SectionC3d380* a_section, const std::uint8_t* a_blob, std::uint8_t* a_base, const RecordC3d380* a_records);

    std::uint32_t unk00[5]; // 00
    std::int32_t  offset14; // 14
    std::uint32_t unk18;    // 18
    std::int32_t  begin1c;  // 1C
    std::int32_t  end20;    // 20
};
