// Source exposure: mixed (target listing; permitted sibling reconstruction).
// Code origin: adapted Fallout 4 table-clearing body and target-checked declarations.
// Adapted bodies: BSAttachTechniques::KillAll and table clearing from the cited CC0 sibling.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_0_o2.cpp:1145
// BSAttachTechniques, BSAttachTechnique, BSFixedString, KillAll: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSAttachTechniques::KillAll: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once
#include <cstdint>
class BSFixedString
{
public:
    ~BSFixedString();
    const char* data;
};
namespace BSAttachTechniques
{
class BSAttachTechnique;
void KillAll();
struct TechniqueEntry
{
    BSFixedString key;
    BSAttachTechnique* value;
    TechniqueEntry* next;
};
struct TechniqueTable
{
    unsigned unk00;
    unsigned capacity;
    unsigned freeCount;
    unsigned lastFree;
    TechniqueEntry* sentinel;
    std::uint64_t allocator;
    TechniqueEntry* entries;
};
extern TechniqueTable g_techniques;
void ReleaseTechnique(const BSFixedString& key, BSAttachTechnique* const& value);
}
