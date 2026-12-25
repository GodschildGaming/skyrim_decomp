// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// g_suffix_eb4380, g_prefixA_eb4380, g_prefixB_eb4380, CompareNoCase_eb4380, ComparePrefixNoCase_eb4380, CopyStr_eb4380, CatStr_eb4380, Functioneb4380: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_suffix_eb4380[];
extern const char g_prefixA_eb4380[];
extern const char g_prefixB_eb4380[];

__declspec(dllimport) int CompareNoCase_eb4380(const char* a_lhs, const char* a_rhs);
__declspec(dllimport) int ComparePrefixNoCase_eb4380(const char* a_lhs, const char* a_rhs, std::size_t a_count);
__declspec(dllimport) int CopyStr_eb4380(char* a_dst, std::size_t a_cap, const char* a_src);
__declspec(dllimport) int CatStr_eb4380(char* a_dst, std::size_t a_cap, const char* a_src);

void Functioneb4380(const char* a_src, char* a_dst, std::uint32_t a_dstCap);
