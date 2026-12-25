// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Text_12a2130, g_logId20d5024, g_tag1acd328, g_msg1acd380, Check1_128c360, Check2_128c380, GetLevel_128c340, Log1_12586a0, Check3_128c1a0, Log2_12586e0, StrLen_128eb90, Assign_1270a00, Function12a2130, begin00, end08, unk10, size18, inline20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Text_12a2130
{
    char*        begin00;
    char*        end08;
    std::uint8_t unk10[0x8];
    std::size_t  size18;
    char         inline20[1];
};
static_assert(offsetof(Text_12a2130, end08) == 0x8, "Text_12a2130::end08");
static_assert(offsetof(Text_12a2130, size18) == 0x18, "Text_12a2130::size18");
static_assert(offsetof(Text_12a2130, inline20) == 0x20, "Text_12a2130::inline20");

extern std::int32_t g_logId20d5024;
extern const char   g_tag1acd328[];
extern const char   g_msg1acd380[];

bool         Check1_128c360(std::int32_t a_id, std::int32_t a_level);                     // callee: 0x128c360
bool         Check2_128c380();                                                            // callee: 0x128c380
std::int32_t GetLevel_128c340(std::int32_t a_id);                                         // callee: 0x128c340
void         Log1_12586a0(std::int32_t a_level, const char* a_msg, const char* a_tag);    // callee: 0x12586a0
bool         Check3_128c1a0(std::int32_t a_level, std::int32_t a_id);                     // callee: 0x128c1a0
void         Log2_12586e0(std::int32_t a_level, const char* a_msg, const char* a_tag);    // callee: 0x12586e0
std::size_t  StrLen_128eb90(const char* a_str);                                           // callee: 0x128eb90
void         Assign_1270a00(Text_12a2130* a_self, const char* a_str, std::size_t a_len);  // callee: 0x1270a00

Text_12a2130* Function12a2130(Text_12a2130* a_self, const char* a_str);  // compared: 0x12a2130
