// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x4a33a0 Owner4a33a0::Owner4a33a0
// Adapted bodies: none.
// CI hash: 0x4a33a0 ??0Owner4a33a0@@QEAA@AEBUPacked4a33a0@@@Z
#include "Owner4a33a0_4a33a0.h"

// Copies the kind and the extra word from the record, then copies the record's value in the form the kind asks for: as a 32-bit value, a zero-extended 64-bit value (kind 1 also clears the extra word), zero, or one byte; kind 7 and any kind outside 0 to 0xc copy no value.
Owner4a33a0::Owner4a33a0(const Packed4a33a0& source)
{
    std::int8_t sourceKind = source.kind;
    kind = sourceKind;
    unk0C = source.extra;
    switch (sourceKind) {
    case 1:
        value.qwordValue = source.value;
        unk0C = 0;
        break;
    case 0:
    case 5:
    case 8:
    case 9:
    case 10:
        value.wordValue = source.value;
        break;
    case 4:
    case 6:
        value.qwordValue = source.value;
        break;
    case 2:
    case 3:
    case 0xc:
        value.qwordValue = 0;
        break;
    case 0xb:
        value.byteValue = static_cast<std::uint8_t>(source.value);
        break;
    }
}