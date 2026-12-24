// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/FreeFunction_eaf400.cpp (0xeaf400) to the pinned image listing of this function.
// SPDX-License-Identifier: CC0-1.0
// Functioneaf440, Callbackeaf440, g_callback20ce970, CreateDirectory_eadeb0, a_path, a_callback: GUESS(low) STANDIN
#pragma once

using Callbackeaf440 = bool (*)(const char* a_path);

// Creates the directory; returns whether that worked. Callee at 0xeadeb0, declared only. The merged BSFile_eadeb0.h
// declares it as a member function without parameters, which cannot serve as this callback.
bool CreateDirectory_eadeb0(const char* a_path);

// Called by 0xeaf480 for each missing directory of a path.
extern Callbackeaf440 g_callback20ce970;

void Functioneaf440(Callbackeaf440 a_callback);  // compared: 0xeaf440
