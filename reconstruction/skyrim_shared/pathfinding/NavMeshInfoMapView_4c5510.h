// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations, also through bscore/BSReadWriteLock.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMeshInfoMapView, TESFormView, BSNavmeshInfoMapView: EXE_RTTI; partial views of NavMeshInfoMap, TESForm and BSNavmeshInfoMap. The merged NavMeshInfoMap headers type neither the tables nor the virtual functions of BSNavmeshInfoMap
// GetNavMeshInfoFixID, GetNavmeshInfo, GetAllNavMeshInfo, BuildListOfConnectedInfos, ForEach, precomputedNavmeshInfoPathMap, updateAll, infoMap, ckNavMeshInfoMap, mapLock, init: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshInfoView, bounds: CRASHLOGGER_PDB(59818@2026.10.24); BSNavmeshInfo
// NavInfoTable, Entry, Iterator, begin, end, GetValue, key, value, next, entries, capacity, cur, last, result: STANDIN GUESS(low); a partial BSTScatterTable
// NavInfoArray, data, size, NavMeshInfoVisitor, Slot00, Visit, kContinue, unk00, unk08, unk0C, unk10, unk14, unk28, unk79, unkE9: GUESS(low)
// a_visitor, a_info, a_infos, a_id: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"

struct BSNavmeshInfoView
{
    std::uint8_t unk00[0x30];  // 00
    void*        bounds;       // 30
};
static_assert(offsetof(BSNavmeshInfoView, bounds) == 0x30, "bounds offset");

struct NavInfoArray
{
    BSNavmeshInfoView** data;   // 00
    std::uint64_t       unk08;  // 08
    std::uint32_t       size;   // 10
    std::uint32_t       unk14;  // 14
};
static_assert(sizeof(NavInfoArray) == 0x18, "NavInfoArray size");

template <class Key, class Value>
class NavInfoTable
{
public:
    struct Entry
    {
        Key    key;    // 00
        Value  value;  // 08
        Entry* next;   // 10, null in an unused entry
    };
    static_assert(sizeof(Entry) == 0x18, "NavInfoTable::Entry size");

    class Iterator
    {
    public:
        Iterator(Entry* a_cur, Entry* a_last) : cur(a_cur), last(a_last) {}
        // Has no work to do, but the image keeps a flag that tells whether the loop's end iterator must be destroyed.
        ~Iterator() {}

        bool operator!=(const Iterator& a_rhs) const { return cur != a_rhs.cur; }

        // Moves to the next entry in use, or to the end.
        Iterator& operator++()
        {
            do {
                ++cur;
            } while (cur < last && !cur->next);
            return *this;
        }

        // Returns the value of the current entry.
        Value GetValue() const
        {
            Value result = nullptr;
            if (cur) {
                result = cur->value;
            }
            return result;
        }

    private:
        Entry* cur;
        Entry* last;
    };

    // Returns the first entry in use, or the end.
    Iterator begin() const
    {
        Entry* cur = nullptr;
        Entry* last = nullptr;
        if (entries) {
            last = entries + capacity;
            bool found = false;
            cur = entries;
            while (!found && cur < last) {
                if (cur->next) {
                    found = true;
                } else {
                    ++cur;
                }
            }
        }
        return Iterator(cur, last);
    }

    // Returns the position after the last entry.
    Iterator end() const
    {
        Entry* last = entries ? entries + capacity : nullptr;
        return Iterator(last, last);
    }

    std::uint8_t  unk00[0x0C];  // 00
    std::uint32_t capacity;     // 0C
    std::uint8_t  unk10[0x18];  // 10
    Entry*        entries;      // 28
};

// Receives the infos of a map one by one.
class NavMeshInfoVisitor
{
public:
    static constexpr std::int32_t kContinue = 1;

    virtual void         Slot00();
    virtual std::int32_t Visit(BSNavmeshInfoView* a_info);
};

class TESFormView
{
public:
    virtual ~TESFormView();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESFormView) == 0x20, "TESFormView size");

class BSNavmeshInfoMapView
{
public:
    virtual ~BSNavmeshInfoMapView();                                                        // 00
    virtual BSNavmeshInfoView* GetNavMeshInfoFixID(std::uint32_t a_id);                     // 01
    virtual BSNavmeshInfoView* GetNavmeshInfo(std::uint32_t a_id);                          // 02
    virtual void               GetAllNavMeshInfo(NavInfoArray* a_infos);                    // 03
    virtual void BuildListOfConnectedInfos(BSNavmeshInfoView* a_info, NavInfoArray* a_infos);  // 04
    virtual void ForEach(NavMeshInfoVisitor* a_visitor) = 0;                                // 05
};
static_assert(sizeof(BSNavmeshInfoMapView) == 0x8, "BSNavmeshInfoMapView size");

class NavMeshInfoMapView : public TESFormView, public BSNavmeshInfoMapView
{
public:
    ~NavMeshInfoMapView() override;

    void ForEach(NavMeshInfoVisitor* a_visitor) override;  // compared: 0x4c5510

    std::uint64_t                              unk28;                                // 28
    std::uint8_t                               precomputedNavmeshInfoPathMap[0x48];  // 30
    bool                                       updateAll;                            // 78
    std::uint8_t                               unk79[7];                             // 79
    NavInfoTable<std::uint32_t, BSNavmeshInfoView*> infoMap;                         // 80
    NavInfoTable<std::uint64_t, NavInfoArray*> ckNavMeshInfoMap;                     // B0, the infos of each cell
    BSReadWriteLock                            mapLock;                              // E0
    bool                                       init;                                 // E8
    std::uint8_t                               unkE9[7];                             // E9
};
static_assert(offsetof(NavMeshInfoMapView, infoMap) == 0x80, "infoMap offset");
static_assert(offsetof(NavMeshInfoMapView, ckNavMeshInfoMap) == 0xB0, "ckNavMeshInfoMap offset");
static_assert(offsetof(NavMeshInfoMapView, mapLock) == 0xE0, "mapLock offset");
static_assert(sizeof(NavMeshInfoMapView) == 0xF0, "NavMeshInfoMapView size");
