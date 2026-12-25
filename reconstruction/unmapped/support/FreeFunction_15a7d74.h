// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CriticalSection, TypeInfoList: GUESS(low) STANDIN; opaque views of the platform and runtime types
// g_lock369a230, g_typeInfoList369a280, RuntimeLock, RuntimeUnlock, RuntimeForgetTypeInfo: GUESS(low)
// EnterCriticalSection, LeaveCriticalSection, __std_type_info_destroy_list: OBSERVED; imports of the image
#pragma once

struct CriticalSection;
struct TypeInfoList;

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* a_section);
extern "C" void __cdecl __std_type_info_destroy_list(TypeInfoList* a_list);  // import stub at 0x15a9846

extern CriticalSection g_lock369a230;
extern TypeInfoList g_typeInfoList369a280;

void RuntimeLock();
void RuntimeUnlock();
void RuntimeForgetTypeInfo();
