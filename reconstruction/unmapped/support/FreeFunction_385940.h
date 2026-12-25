// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Main, Main::GetSingleton, Main::wnd: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view
// OpenClipboard, EmptyClipboard, GlobalAlloc, GlobalLock, GlobalUnlock, SetClipboardData, CloseClipboard: STANDIN GUESS(low); public Win32 names declared locally
// Function385940, SetClipboardText385940, Main::unk00, Main::singleton, Main::GetWindow, a_text, a_window, a_flags, a_size, a_memory, a_format, kShareableMemory, kTextFormat, length, size, memory, placed: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C"
{
    __declspec(dllimport) int __stdcall OpenClipboard(void* a_window);
    __declspec(dllimport) int __stdcall EmptyClipboard();
    __declspec(dllimport) void* __stdcall GlobalAlloc(std::uint32_t a_flags, std::size_t a_size);
    __declspec(dllimport) void* __stdcall GlobalLock(void* a_memory);
    __declspec(dllimport) int __stdcall GlobalUnlock(void* a_memory);
    __declspec(dllimport) void* __stdcall SetClipboardData(std::uint32_t a_format, void* a_memory);
    __declspec(dllimport) int __stdcall CloseClipboard();
}

class Main
{
public:
    static Main* singleton;

    // Returns the game's one main object.
    static Main* GetSingleton() { return singleton; }

    // Returns the game's window handle.
    void* GetWindow() const { return wnd; }

    std::uint8_t unk00[0x18];  // 00
    void*        wnd;          // 18
};
static_assert(offsetof(Main, wnd) == 0x18, "Main::wnd offset");

// Puts a copy of a non-empty text on the clipboard and returns whether the clipboard accepted it.
bool Function385940(const char* a_text);  // compared: 0x385940
