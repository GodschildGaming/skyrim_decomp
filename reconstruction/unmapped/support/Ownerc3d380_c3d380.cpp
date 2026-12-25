// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xc3d380 Ownerc3d380::Functionc3d380
// Adapted bodies: none.
// CI hash: 0xc3d380 ?Functionc3d380@Ownerc3d380@@QEAAXPEBUSectionC3d380@@PEBEPEAEPEBURecordC3d380@@@Z
#include "Ownerc3d380_c3d380.h"

// Walks the 32-bit values of the blob, found at offset14 + begin1c in a_blob, three at a time (target, record
// index, addend), while fewer than (end20 - begin1c) / 4 values have been passed. A group whose target is -1 is
// skipped. For any other, a pointer-sized value is stored in a_base at a_section's offset14 plus the target:
// null when the record a_records[record index] has size18 0, otherwise a_base plus that record's offset14 plus
// the addend.
void Ownerc3d380::Functionc3d380(const SectionC3d380* a_section, const std::uint8_t* a_blob, std::uint8_t* a_base, const RecordC3d380* a_records)
{
    std::uint8_t*       section = a_base + a_section->offset14;
    const std::int32_t* values = reinterpret_cast<const std::int32_t*>(a_blob + (offset14 + begin1c));
    for (std::int32_t i = 0; i < (end20 - begin1c) / kIntSizeC3d380; i += kFixupIntsC3d380) {
        const std::int32_t target = values[i];
        if (target != kNoTargetC3d380) {
            const std::int32_t recordIndex = values[i + 1];
            const std::int32_t addend = values[i + 2];
            std::uint8_t*      value = a_records[recordIndex].size18 != 0 ? a_base + (a_records[recordIndex].offset14 + addend) : nullptr;
            *reinterpret_cast<std::uint8_t**>(section + target) = value;
        }
    }
}
