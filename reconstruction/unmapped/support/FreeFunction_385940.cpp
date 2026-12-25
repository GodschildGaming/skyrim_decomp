// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x385940 Function385940
// CI hash: 0x385940 ?Function385940@@YA_NPEBD@Z
// Adapted bodies: none
#include "FreeFunction_385940.h"

#include <string.h>

namespace
{
    // Win32 GMEM_DDESHARE and CF_TEXT.
    constexpr std::uint32_t kShareableMemory = 0x2000;
    constexpr std::uint32_t kTextFormat = 1;
}

// Copies a non-empty text to the clipboard; returns false for an empty text or when the clipboard is not opened or refuses it.
// BUG: original does not check the allocation, and does not free the memory when the clipboard refuses it.
inline bool SetClipboardText385940(const char* a_text)
{
    const std::size_t length = strlen(a_text);
    if (length != 0 && OpenClipboard(Main::GetSingleton()->GetWindow()))
    {
        EmptyClipboard();
        const std::size_t size = length + 1;
        void* const memory = GlobalAlloc(kShareableMemory, size);
        strncpy_s(static_cast<char*>(GlobalLock(memory)), size, a_text, length);
        GlobalUnlock(memory);
        const void* const placed = SetClipboardData(kTextFormat, memory);
        CloseClipboard();
        return placed != nullptr;
    }
    return false;
}

// Returns false for a null text, otherwise what the copy reports.
bool Function385940(const char* a_text)
{
    if (a_text)
    {
        return SetClipboardText385940(a_text);
    }
    return false;
}
