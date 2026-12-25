// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: adapted from the merged twin unmapped/support/Objaa7a50.cpp (0xaa7a50); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CopyTextaa7aa0, a_text, a_maxLength: GUESS(low); named for what the body does
// Lengthaa5a90: GUESS(low); the merged reconstruction/bshavok/hkString_aa5a90.h declares it as hkString::Functionaa5a90 with a wider result, while this caller uses 32 bits
// EasyAllocaa3a10, a_allocator, a_numBytes: GUESS(low)
// Name: CRASHLOGGER_PDB(59818@2026.10.24); it calls the function at 0xaa3a10 hkMemoryRouter::easyAlloc
// hkMemoryRouter, hkMemoryAllocator, TlsGetValue: from bshavok/hkReferencedObjectInlineView.h, labelled there
#pragma once

#include <cstdint>

class hkMemoryAllocator;

// The number of characters before the closing zero.
std::int32_t Lengthaa5a90(const char* a_text);  // callee at 0xaa5a90, declared only

// Takes a block that remembers its allocator and its size.
char* EasyAllocaa3a10(hkMemoryAllocator* a_allocator, std::int32_t a_numBytes);  // callee at 0xaa3a10, declared only

// Copies at most a_maxLength characters of a text into a new block and ends the copy with a zero.
char* CopyTextaa7aa0(const char* a_text, std::int32_t a_maxLength);  // compared: 0xaa7aa0
