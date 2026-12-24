// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// TESQuest_3d8bd0: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// ForwardToCurrent3d8bd0, QuestEntry3d8bd0, id, Forward, entries, entryCapacity, entryCount, currentId: GUESS(low)
// unk00, unk4C: GUESS(low); named by slot or offset, purposes unknown
// GetKeyOf3d0aa0, QuestItem3d0aa0, key, GetObject, QuestObject3d0aa0, kind, QuestItemNode3d0aa0, item, next, items: GUESS(low)
// unk54: GUESS(low); named by offset, purpose unknown
#pragma once

#include <cstddef>
#include <cstdint>

struct QuestEntry3d8bd0
{
    void Forward(std::uint16_t a_value, bool a_flag);  // callee at 0x399B60

    std::uint32_t id;  // 00
};

struct QuestObject3d0aa0
{
    std::uint8_t unk00[0x15];  // 00
    std::uint8_t kind;         // 15
};

struct QuestItem3d0aa0
{
    const QuestObject3d0aa0* GetObject(std::uint8_t a_kind);  // callee at 0x3E1610

    std::uint16_t key;  // 00
};

struct QuestItemNode3d0aa0
{
    QuestItem3d0aa0*     item;  // 00
    QuestItemNode3d0aa0* next;  // 08
};

// Partial view of TESQuest_3d8bd0: only the members these functions use.
class TESQuest_3d8bd0
{
public:
    void ForwardToCurrent3d8bd0(std::uint16_t a_value, bool a_flag);
    std::uint16_t GetKeyOf3d0aa0(const QuestObject3d0aa0* a_object);

    std::uint8_t       unk00[0x38];    // 00
    QuestEntry3d8bd0** entries;        // 38
    std::uint64_t      entryCapacity;  // 40
    std::uint32_t      entryCount;     // 48
    std::uint32_t      unk4C;          // 4C
    std::uint32_t      currentId;      // 50
    std::uint8_t       unk54[0x94];    // 54
    QuestItemNode3d0aa0 items;         // E8
};
static_assert(offsetof(TESQuest_3d8bd0, currentId) == 0x50, "currentId offset");
static_assert(offsetof(TESQuest_3d8bd0, items) == 0xE8, "items offset");
