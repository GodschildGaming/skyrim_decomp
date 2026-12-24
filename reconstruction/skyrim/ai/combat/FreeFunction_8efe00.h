// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatTypeId_8efe00, HashTypeName_8efe00, TypeNameHash_8efe00, TypeId_8efe00, ParentNameHash_89d400: GUESS(low)
// TypeId_89d400, TypeId_89d820, TypeId_89d8a0, TypeId_89d9c0, TypeId_8a7cc0, TypeId_8f0830, kName, kBase: GUESS(low)
// g_commonName_8efe00, g_name_8efe00, g_name_8efef0, g_name_8effe0, g_name_8f01f0, g_name_8f02e0, g_name_8f04f0, g_name_89d400: GUESS(low) STANDIN; the text is not recovered
#pragma once

#include <cstdint>

extern const char g_commonName_8efe00[];
extern const char g_name_8efe00[];
extern const char g_name_8efef0[];
extern const char g_name_8effe0[];
extern const char g_name_8f01f0[];
extern const char g_name_8f02e0[];
extern const char g_name_8f04f0[];
extern const char g_name_89d400[];

// The hash of one name string.
std::uint32_t HashTypeName_8efe00(const char* a_name);

// Ids of other types, each defined elsewhere in the image.
std::uint32_t TypeId_89d820();
std::uint32_t TypeId_89d8a0();
std::uint32_t TypeId_89d9c0();
std::uint32_t TypeId_8a7cc0();
std::uint32_t TypeId_8f0830();

// The hash of a type's own name, computed once.
template <const char* kName>
std::uint32_t TypeNameHash_8efe00()
{
    static const std::uint32_t hash = HashTypeName_8efe00(kName);
    return hash;
}

// Mixes the shared name, the base id and the hash of the own name.
inline std::uint32_t CombatTypeId_8efe00(std::uint32_t (*a_base)(), std::uint32_t a_nameHash)
{
    std::uint32_t id = HashTypeName_8efe00(g_commonName_8efe00);
    id ^= a_base();
    return id ^ a_nameHash;
}

// The id of one type, computed once.
template <const char* kName, std::uint32_t (*kBase)()>
std::uint32_t TypeId_8efe00()
{
    static const std::uint32_t id = CombatTypeId_8efe00(kBase, TypeNameHash_8efe00<kName>());
    return id;
}

// The hash of the parent type of 0x89d400, computed once from its name and two more ids.
inline std::uint32_t ParentNameHash_89d400()
{
    static const std::uint32_t hash = HashTypeName_8efe00(g_name_89d400) ^ TypeId_89d8a0() ^ TypeId_89d9c0();
    return hash;
}

std::uint32_t TypeId_89d400();
