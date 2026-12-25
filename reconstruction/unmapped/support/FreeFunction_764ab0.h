// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function764ab0, BaseForm_764ab0, EntryData_764ab0, Sink_764ab0, g_tag_764ab0, g_empty_764ab0, g_fmt_764ab0, GetName_229670, GetCount_228e80, IsFlagged_228d30, Format_118990, Emit_1497e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BaseForm_764ab0 {
    std::uint8_t unk00[0x14];
    std::uint32_t formId;
};
static_assert(offsetof(BaseForm_764ab0, formId) == 0x14, "BaseForm_764ab0::formId offset mismatch");

struct EntryData_764ab0 {
    BaseForm_764ab0* baseForm;
};
static_assert(offsetof(EntryData_764ab0, baseForm) == 0x00, "EntryData_764ab0::baseForm offset mismatch");

struct Sink_764ab0 {
    std::uint8_t unk00;
};

extern const char g_tag_764ab0[];
extern const char g_empty_764ab0[];
extern const char g_fmt_764ab0[];

const char* GetName_229670(EntryData_764ab0* entry);
std::uint32_t GetCount_228e80(EntryData_764ab0* entry);
bool IsFlagged_228d30(EntryData_764ab0* entry);
void Format_118990(char* dst, std::size_t dstSize, const char* fmt, ...);
void Emit_1497e0(Sink_764ab0* sink, const char* text);
bool Function764ab0(EntryData_764ab0* entry, Sink_764ab0* sink);
