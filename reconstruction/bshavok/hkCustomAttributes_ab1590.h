// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: adapted from the merged twin unmapped/support/hkbCharacterSetup_afffe0.cpp (0xafffe0); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkCustomAttributes, hkCustomAttributes::Attribute, hkVariant: CRASHLOGGER_PDB(59818@2026.10.24); the sizes agree with the code, and one caller (0xab2380) passes the pointer at 0x40 of its object, where the PDB layout of hkClass has m_attributes
// m_attributes, m_numAttributes, m_name, m_value, m_object, m_class, hkClass: CRASHLOGGER_PDB(59818@2026.10.24)
// FindValue, a_name: GUESS(low)
// hkString::strCmp: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class hkClass;

// The value of an attribute; the code only hands out its address.
struct hkVariant
{
    void*          m_object;  // 00
    const hkClass* m_class;   // 08
};
static_assert(sizeof(hkVariant) == 0x10, "hkVariant size");

namespace hkString
{
    int strCmp(const char* a_lhs, const char* a_rhs);  // callee at 0xaa58f0, declared only
}

// The named attributes of a reflected class, enum or member.
class hkCustomAttributes
{
public:
    struct Attribute
    {
        const char* m_name;   // 00
        hkVariant   m_value;  // 08
    };
    static_assert(sizeof(Attribute) == 0x18, "Attribute size");

    // Returns the value of the attribute with the given name, or null when there is none.
    const hkVariant* FindValue(const char* a_name) const;  // compared: 0xab1590

    const Attribute* m_attributes;     // 00
    std::int32_t     m_numAttributes;  // 08
};
static_assert(sizeof(hkCustomAttributes) == 0x10, "hkCustomAttributes size");
