// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TypeId_8a7a60, CombatTypeId_8a7a60, ParentNameHash_8a7a60, HashTypeName_8a7a60, kParameterId, a_nameHash, a_name: GUESS(low)
// TypeId_8a7cc0, TypeId_861130, TypeId_8a7dd0, TypeId_8a7d40, TypeId_8cfa70, TypeId_8cfb00, TypeId_889a80: GUESS(low)
// g_commonName_8a7a60, g_parentName_8a7a60: GUESS(low) STANDIN; the text is not recovered
#pragma once

#include <cstdint>

extern const char g_commonName_8a7a60[];
extern const char g_parentName_8a7a60[];

// The hash of one name string.
std::uint32_t HashTypeName_8a7a60(const char* a_name);  // callee at 0x854F50

// Ids of other types, each defined elsewhere in the image.
std::uint32_t TypeId_8a7cc0();
std::uint32_t TypeId_861130();
std::uint32_t TypeId_8a7dd0();
std::uint32_t TypeId_8a7d40();
std::uint32_t TypeId_8cfa70();
std::uint32_t TypeId_8cfb00();
std::uint32_t TypeId_889a80();

// The hash of a parent type that is made from another type, computed once from its name and two ids.
template <std::uint32_t (*kParameterId)()>
std::uint32_t ParentNameHash_8a7a60()
{
    static const std::uint32_t hash = HashTypeName_8a7a60(g_parentName_8a7a60) ^ kParameterId() ^ TypeId_861130();
    return hash;
}

// Mixes the shared name, the id of the base and the hash of the parent.
inline std::uint32_t CombatTypeId_8a7a60(std::uint32_t a_nameHash)
{
    std::uint32_t id = HashTypeName_8a7a60(g_commonName_8a7a60);
    id ^= TypeId_8a7cc0();
    return id ^ a_nameHash;
}

// The id of one type, computed once.
template <std::uint32_t (*kParameterId)()>
std::uint32_t TypeId_8a7a60()
{
    static const std::uint32_t id = CombatTypeId_8a7a60(ParentNameHash_8a7a60<kParameterId>());
    return id;
}
