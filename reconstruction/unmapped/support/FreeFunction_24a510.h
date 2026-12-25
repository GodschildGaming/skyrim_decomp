// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FunctionTiny24a510: GUESS(low); name and signature as FreeFunction_665460.h declares them
// Entry24a510, VisitResult24a510, RowVisitor24a510, RowVisitor24a510::Visit, g_table31a4f98, FreeFunction_24a510: GUESS(low)
// Entry24a510::unk00, Entry24a510::unk08, Entry24a510::unk10, Entry24a510::unk14, Entry24a510::unk18, a_first, a_second, a_third, a_fourth, a_fifth, kContinue, kStop, a_visitor, visitor, entry, begin, end: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "FreeFunction_665460.h"

// One row of the walked table.
struct Entry24a510
{
    void*         unk00;  // 00
    void*         unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    bool          unk18;  // 18
};
static_assert(sizeof(Entry24a510) == 0x20, "entry size");

// What a visitor answers for each row.
enum class VisitResult24a510 : std::uint32_t
{
    kStop = 0,
    kContinue = 1,
};

// The object the table walk calls for a row; its answer says whether the walk goes on.
class RowVisitor24a510
{
public:
    virtual VisitResult24a510 Visit(void*& a_first, void*& a_second, std::uint32_t a_third, std::uint32_t a_fourth, bool a_fifth) = 0;
};

// Walks the table at RVA 0x31a4f98, calling the visitor for each row until it answers something other than kContinue.
void FunctionTiny24a510(TinyLeafLocal665460* a_visitor);  // compared: 0x24a510

// The table at RVA 0x31a4f98.
extern BSTArray<Entry24a510> g_table31a4f98;
