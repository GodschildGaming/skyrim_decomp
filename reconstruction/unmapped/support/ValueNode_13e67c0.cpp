// Source exposure: mixed (the pinned image listing; the included WideText12fd9f0.h reaches headers that took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: reconstruction written from the pinned image listing; ShortText_13e70a0 follows NarrowText12fd9f0 of the merged unmapped/support/WideText12fd9f0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13e67c0 ValueNode::ReadInt
// 0x13e68c0 ValueNode::ReadInt64_13e68c0
// 0x13e69c0 ValueNode::ReadLong
// 0x13e6ad0 ValueNode::ReadInt64_13e6ad0
// 0x13e70a0 ValueNode::ReadSize
// 0x13e7210 ValueNode::ReadUnsignedLong
// 0x13e7330 ValueNode::ReadUnsigned64
// CI hash: 0x13e67c0 ?ReadInt@ValueNode@@QEBAHPEBDPEAH@Z
// CI hash: 0x13e68c0 ?ReadInt64_13e68c0@ValueNode@@QEBAHPEBDPEA_J@Z
// CI hash: 0x13e69c0 ?ReadLong@ValueNode@@QEBAHPEBDPEAJ@Z
// CI hash: 0x13e6ad0 ?ReadInt64_13e6ad0@ValueNode@@QEBAHPEBDPEA_J@Z
// CI hash: 0x13e70a0 ?ReadSize@ValueNode@@QEBAHPEBDPEA_K@Z
// CI hash: 0x13e7210 ?ReadUnsignedLong@ValueNode@@QEBAHPEBDPEAK@Z
// CI hash: 0x13e7330 ?ReadUnsigned64@ValueNode@@QEBAHPEBDPEA_K@Z
// Adapted bodies: ShortText_13e70a0 (constructor, Clear, Data) from NarrowText12fd9f0 in reconstruction/unmapped/support/WideText12fd9f0.h, CC0-1.0, with room for 32 bytes.
#include "ValueNode_13e67c0.h"

#include <cstdio>
#include <cstdlib>

// Reads the number at a_path as a whole number. Returns the status of the lookup, or kNotInteger_13e67c0 when
// the text has a decimal point; a_out is written only on success.
int ValueNode::ReadInt(const char* a_path, int* a_out) const
{
    TextView_13e67c0 number;
    const int status = FindText_13e6db0(a_path, &number, kNumberKind_13e67c0);
    if (status == kFound_13e67c0) {
        if (number.HasLetter('.')) {
            return kNotInteger_13e67c0;
        }
        const NarrowText12fd9f0 text(number.text, number.length);
        *a_out = ParseInt_13da790(text.Data());
    }
    return status;
}

// Reads the number at a_path as a 64-bit whole number. Returns the status of the lookup, or kNotInteger_13e67c0 when
// the text has a decimal point; a_out is written only on success.
int ValueNode::ReadInt64_13e68c0(const char* a_path, std::int64_t* a_out) const
{
    TextView_13e67c0 number;
    const int status = FindText_13e6db0(a_path, &number, kNumberKind_13e67c0);
    if (status == kFound_13e67c0) {
        if (number.HasLetter('.')) {
            return kNotInteger_13e67c0;
        }
        const NarrowText12fd9f0 text(number.text, number.length);
        *a_out = ParseInt64_13da7b0(text.Data());
    }
    return status;
}

// Reads the number at a_path as a long. Returns the status of the lookup, or kNotLong_13e67c0 when
// the text has a decimal point; a_out is written only on success.
int ValueNode::ReadLong(const char* a_path, long* a_out) const
{
    TextView_13e67c0 number;
    const int status = FindText_13e6db0(a_path, &number, kNumberKind_13e67c0);
    if (status == kFound_13e67c0) {
        if (number.HasLetter('.')) {
            return kNotLong_13e67c0;
        }
        const NarrowText12fd9f0 text(number.text, number.length);
        *a_out = std::strtol(text.Data(), nullptr, 10);
    }
    return status;
}

// Reads the number at a_path as a 64-bit whole number, with its own status for a fraction. Returns the status of the lookup, or kNotInteger64_13e67c0 when
// the text has a decimal point; a_out is written only on success.
int ValueNode::ReadInt64_13e6ad0(const char* a_path, std::int64_t* a_out) const
{
    TextView_13e67c0 number;
    const int status = FindText_13e6db0(a_path, &number, kNumberKind_13e67c0);
    if (status == kFound_13e67c0) {
        if (number.HasLetter('.')) {
            return kNotInteger64_13e67c0;
        }
        const NarrowText12fd9f0 text(number.text, number.length);
        *a_out = ParseInt64_13da7b0(text.Data());
    }
    return status;
}

// Reads the number at a_path as a size. Returns the status of the lookup, or kNotUnsigned_13e67c0 when
// the text has a decimal point or a minus sign; a_out is written only on success.
int ValueNode::ReadSize(const char* a_path, std::size_t* a_out) const
{
    TextView_13e67c0 number;
    const int status = FindText_13e6db0(a_path, &number, kNumberKind_13e67c0);
    if (status == kFound_13e67c0) {
        if (number.HasLetter('.') || number.HasLetter('-')) {
            return kNotUnsigned_13e67c0;
        }
        const ShortText_13e70a0 text(number.text, number.length);
        sscanf_s(text.Data(), "%zu", a_out);
    }
    return status;
}

// Reads the number at a_path as an unsigned long. Returns the status of the lookup, or kNotUnsigned_13e67c0 when
// the text has a decimal point or a minus sign; a_out is written only on success.
int ValueNode::ReadUnsignedLong(const char* a_path, unsigned long* a_out) const
{
    TextView_13e67c0 number;
    const int status = FindText_13e6db0(a_path, &number, kNumberKind_13e67c0);
    if (status == kFound_13e67c0) {
        if (number.HasLetter('.') || number.HasLetter('-')) {
            return kNotUnsigned_13e67c0;
        }
        const NarrowText12fd9f0 text(number.text, number.length);
        *a_out = ParseUnsigned_13da850(text.Data());
    }
    return status;
}

// Reads the number at a_path as an unsigned 64-bit whole number. Returns the status of the lookup, or kNotUnsigned_13e67c0 when
// the text has a decimal point or a minus sign; a_out is written only on success.
int ValueNode::ReadUnsigned64(const char* a_path, std::uint64_t* a_out) const
{
    TextView_13e67c0 number;
    const int status = FindText_13e6db0(a_path, &number, kNumberKind_13e67c0);
    if (status == kFound_13e67c0) {
        if (number.HasLetter('.') || number.HasLetter('-')) {
            return kNotUnsigned_13e67c0;
        }
        const NarrowText12fd9f0 text(number.text, number.length);
        *a_out = ParseUnsigned64_13da870(text.Data());
    }
    return status;
}
