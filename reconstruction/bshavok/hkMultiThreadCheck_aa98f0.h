// Source exposure: mixed (target listing; community declarations; permitted sibling body).
// Code origin: target-checked declarations; adapted Fallout 4 body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMultiThreadCheck, threadId, markCount, markBitStack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// markForWriteImpl: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// stackTraceId: CRASHLOGGER_PDB(59818@2026.10.24)
// The cited sibling file attributes its class declaration, lock helpers and enabled test to an SDK; none was copied. Fields and the unmarked value are in the community header; the enabled test states the same condition, which the target shows.
// g_threadCheckSection, ThreadCheck_GetThreadId: GUESS(low); names describe the observed operations
#pragma once
#include <cstdint>
struct _RTL_CRITICAL_SECTION;
typedef _RTL_CRITICAL_SECTION CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);
class hkMultiThreadCheck
{
public:
    void markForWriteImpl();
    std::uint32_t threadId;
    std::int32_t stackTraceId;
    std::uint16_t markCount;
    std::uint16_t markBitStack;
};
extern CRITICAL_SECTION* g_threadCheckSection;
std::uint64_t ThreadCheck_GetThreadId();
