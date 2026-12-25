// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/Ownerc5a0d0_c5a0d0.cpp (0xc5a0d0); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc5a110 NumberReaderc5a110::ReadSigned
// CI hash: 0xc5a110 ?ReadSigned@NumberReaderc5a110@@QEAAAEAV1@AEAH@Z
// 0xc5a150 NumberReaderc5a110::ReadUnsigned
// CI hash: 0xc5a150 ?ReadUnsigned@NumberReaderc5a110@@QEAAAEAV1@AEAI@Z
// Adapted bodies: the compared body, from its twin 0xc5a0d0 (reconstruction/unmapped/support/Ownerc5a0d0_c5a0d0.cpp).
#include "NumberReaderc5a110.h"

// Reads the next number into a_out, negated when it has a minus sign.
NumberReaderc5a110& NumberReaderc5a110::ReadSigned(std::int32_t& a_out)
{
    bool negative;
    std::int32_t value = static_cast<std::int32_t>(source->ReadMagnitude(&negative));
    if (negative) {
        value = -value;
    }
    a_out = value;
    return *this;
}

// Reads the next number into a_out, negated when it has a minus sign.
NumberReaderc5a110& NumberReaderc5a110::ReadUnsigned(std::uint32_t& a_out)
{
    bool negative;
    std::uint32_t value = static_cast<std::uint32_t>(source->ReadMagnitude(&negative));
    if (negative) {
        value = 0 - value;
    }
    a_out = value;
    return *this;
}
