// Source exposure: mixed (CrashLogger PDB names in the included headers; the pinned image listing).
// Code origin: written from the pinned image listing after the merged 0x128ab20 (unmapped/support/FreeFunction_128ab20.cpp), for a value without a name; the use of ToValue follows FreeFunction_128aa80 of the open pull request #4082 at bd43680709 (same contributor, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Call13006c0, Function13c3cb0, a_builder, a_value: GUESS(low) STANDIN
// bnet::_impl::JsonBuilder, bnet::_impl::_detail::ToValue: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared in the included headers
// AppendText_128b8d0: GUESS(low); declared and labelled in the included header
#pragma once

#include <cstdint>

#include "FreeFunction_128ab20.h"
#include "TextBuffer1407990.h"

// guess: starts a new entry, with a comma when one is needed. The merged units of 0x1301150 and 0x1301190 declare it for their
// own views of the builder; the merged unit of 0x1301110 calls it on this class.
void Call13006c0(bnet::_impl::JsonBuilder* a_builder);  // callee at 0x13006c0

// Adds an unsigned number to the array being built.
void Function13c3cb0(bnet::_impl::JsonBuilder* a_builder, std::uint32_t a_value);  // compared: 0x13c3cb0
