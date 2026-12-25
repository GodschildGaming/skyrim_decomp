// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15632a0, g_fmtA15632a0, g_fmtB15632a0, g_rootDir15632a0, FormatPath15632a0, CreateDir15632a0, GetAttrs15632a0: GUESS(low)
#pragma once

#include <cstdint>

extern const char g_fmtA15632a0[];  // data: 0x1b4a1b8
extern const char g_fmtB15632a0[];  // data: 0x1b4a1d0
extern const char g_rootDir15632a0[];  // data: 0x1b4a1e8

void FormatPath15632a0(char* a_buf, std::uint32_t a_size, const char* a_fmt, ...);  // callee: 0x118990
int CreateDir15632a0(const char* a_path, void* a_security);  // callee: 0x662760
extern "C" __declspec(dllimport) unsigned long __stdcall GetAttrs15632a0(const char* a_path);  // data: 0x17c82c8

void Function15632a0(const char* a_name, std::uint32_t a_index);  // compared: 0x15632a0
