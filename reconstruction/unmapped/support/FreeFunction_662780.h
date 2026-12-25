// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GetFolderPath662780, a_window, a_folder, a_token, a_flags, a_path, kFailed: GUESS(low) STANDIN
// SHGetFolderPathA: the platform's own function
#pragma once

extern "C" __declspec(dllimport) long SHGetFolderPathA(void* a_window, int a_folder, void* a_token, unsigned long a_flags, char* a_path);

// The result when the shell throws.
constexpr long kFailed = 1;

// Asks the shell for the path of one of its folders.
long GetFolderPath662780(void* a_window, int a_folder, void* a_token, unsigned long a_flags, char* a_path);
