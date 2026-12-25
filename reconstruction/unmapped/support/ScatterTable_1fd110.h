// Source exposure: mixed (community declarations; public symbol names; sibling game-code body, fo4-private@1b765c70, through bscore/BSTScatterTableKernel_12b7770.h; the pinned image listing).
// Code origin: follows the merged unit unmapped/support/ScatterTable_293780 and checked against the pinned image listing; the free-slot search is included, not copied.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor_1fd110, GenerateCRC_ce2570: SYMBOLS(tesv-2013-map) STANDIN; the map's names, with the address added to tell them apart
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only forward-declared
// ScatterTable_1fd110, ScatterTableTraits_1fd110, Entry_1fd110, CRC_1fd110, TrySetAt, FormRecord_1fd110, form, unk08, Grow_1fe650, pSentinel, unk18, pTable, Key, Value, pNext: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

class TESForm;

// What the table keeps for one form ID. The caller at 0x1f8d60 passes a form, keyed by that form's ID, and a number.
struct FormRecord_1fd110
{
    TESForm* form;  // 00
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(FormRecord_1fd110) == 0x10, "FormRecord_1fd110 size");

void GenerateCRC_ce2570(std::uint32_t& auiCRC, std::uint32_t auiData);  // callee at 0xce2570

inline std::uint32_t CRC_1fd110(const std::uint32_t& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_ce2570(uiCRC, arData);
    return uiCRC;
}

struct Entry_1fd110
{
    Entry_1fd110(const std::uint32_t& arKey, const FormRecord_1fd110& arValue, Entry_1fd110* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    std::uint32_t Key;  // 00
    FormRecord_1fd110 Value;  // 08
    Entry_1fd110* pNext;  // 18
};
static_assert(sizeof(Entry_1fd110) == 0x20, "Entry_1fd110 size");

struct NoOpPreviousValueFunctor_1fd110
{
};

struct ScatterTableTraits_1fd110
{
    typedef Entry_1fd110 EntryType;
};

struct ScatterTable_1fd110 : public BSTScatterTableKernel<ScatterTableTraits_1fd110>
{
    template <class F>
    bool SetAtImpl(const std::uint32_t& arKey, const FormRecord_1fd110& arValue, F& arPreviousValue);  // compared: 0x1fd110

    // One attempt: returns false, with nothing stored, when no slot is free.
    template <class F>
    bool TrySetAt(std::uint32_t auiHash, const std::uint32_t& arKey, const FormRecord_1fd110& arValue, F& arPreviousValue);

    void Grow_1fe650();  // callee at 0x1fe650

    Entry_1fd110* pSentinel;  // 10
    std::uint64_t unk18;  // 18
    Entry_1fd110* pTable;  // 20
};
static_assert(offsetof(ScatterTable_1fd110, pTable) == 0x20, "pTable offset");
