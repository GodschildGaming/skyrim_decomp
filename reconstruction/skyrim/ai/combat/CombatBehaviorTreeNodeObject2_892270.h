// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the bodies are written from the pinned image listing, the shape of the position table follows the merged reconstruction/unmapped/support/Function_5644c0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBlackboardKeyBase: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; see the comment above it
// CombatBlackboardKey: EXE_RTTI STANDIN; see the comment above CombatBlackboardKeyBase
// CombatBlackboard, CombatBlackboard::stack, CombatBlackboard::flags: CRASHLOGGER_PDB(59818@2026.10.24); the PDB's layout also has the position table, there as stack_offsets
// BSCRC32_64, BSCRC32_64::BSCRC32_64, BSCRC32_64::hashValue, CombatBlackboardOffsets, CombatBlackboardOffsets::Entry, CombatBlackboardOffsets::Entry::key, CombatBlackboardOffsets::Entry::pos, CombatBlackboardOffsets::Find, CombatBlackboardOffsets::Insert, CombatBlackboardOffsets::unk00, CombatBlackboardOffsets::capacity, CombatBlackboardOffsets::freeCount, CombatBlackboardOffsets::lastFree, CombatBlackboardOffsets::sentinel, CombatBlackboardOffsets::unk18, CombatBlackboardOffsets::entries, CombatBlackboard::SetValue, CombatBlackboard::unk00, CombatBlackboard::offsets, CombatBehaviorSetBlackboardData::CombatBehaviorSetBlackboardData: GUESS(low); the offsets, sizes, order and constants are from the listing
// CombatBlackboardOffsets::Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the entry of its hash tables
// CombatBehaviorTreeNodeObject2: EXE_RTTI
#pragma once

#include "CombatBehaviorExpression.h"
#include "CombatBehaviorTreeNodeObject_55f3e0.h"
#include <cstddef>
#include <cstdint>

// The merged CombatBlackboardKey_84c6c0.h declares these two in full, but its includes define MemoryManager a second
// time next to bscore/MemoryManager.h. Only their addresses are used here.
class CombatBlackboardKeyBase
{
};

template <class T>
class CombatBlackboardKey : public CombatBlackboardKeyBase
{
};

// The hash of a pointer.
struct BSCRC32_64
{
    explicit BSCRC32_64(const void* a_key);  // callee at 0xce25f0

    std::uint32_t hashValue;  // 00
};

// Where each key's value lies on the blackboard's stack.
class CombatBlackboardOffsets
{
public:
    struct Entry
    {
        const CombatBlackboardKeyBase* key;   // 00
        std::uint32_t                  pos;   // 08
        Entry*                         next;  // 10
    };
    static_assert(sizeof(Entry) == 0x18, "CombatBlackboardOffsets::Entry size");

    bool Find(const CombatBlackboardKeyBase* a_key, std::uint32_t& a_pos) const
    {
        const BSCRC32_64 hash(a_key);
        if (entries) {
            const Entry* entry = &entries[hash.hashValue & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_pos = entry->pos;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    void Insert(const CombatBlackboardKeyBase* a_key, std::uint32_t a_pos)
    {
        bool replaced;
        Insert(a_key, a_pos, &replaced);
    }

    bool Insert(const CombatBlackboardKeyBase* const& a_key, const std::uint32_t& a_pos, bool* a_replaced);  // callee at 0x5644c0

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};
static_assert(offsetof(CombatBlackboardOffsets, entries) == 0x20, "CombatBlackboardOffsets::entries offset");

// Values the behaviors of one fight share, each under its key.
class CombatBlackboard
{
public:
    // Puts a value on the blackboard, on top of its stack when the key has none yet.
    template <class T>
    void SetValue(const CombatBlackboardKey<T>* a_key, const T& a_value)
    {
        std::uint32_t pos;
        if (!offsets.Find(a_key, pos)) {
            const CombatBehaviorStack::ObjectPtr& object = stack.Reserve(sizeof(T));
            new (stack.buffer + object.pos) T;
            pos = object.pos;
            offsets.Insert(a_key, pos);
        }
        *reinterpret_cast<T*>(stack.buffer + pos) = a_value;
    }

    std::uint64_t           unk00;    // 00
    CombatBlackboardOffsets offsets;  // 08
    CombatBehaviorStack     stack;    // 30
    std::uint32_t           flags;    // 40
};
static_assert(offsetof(CombatBlackboard, stack) == 0x30, "CombatBlackboard::stack offset");

// Works out the value and puts it on the blackboard as a time stamp.
template <class KEY, class VALUE>
inline CombatBehaviorSetBlackboardData::CombatBehaviorSetBlackboardData(const KEY& a_key, const VALUE& a_value)
{
    const KEY               key = a_key;
    CombatBlackboard* const blackboard = GetCombatController()->blackboard;
    blackboard->SetValue(key, AITimeStamp{ a_value() });
}
