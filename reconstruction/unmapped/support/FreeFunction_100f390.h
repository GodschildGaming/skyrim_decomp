// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function100f390, a_format: GUESS(low)
// BSGraphics::Renderer::SetSRGB: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

// guess: the argument is a DXGI format number; the function stands beside BSGraphics::Renderer::SetSRGB (0x100f3a0).
bool Function100f390(std::uint32_t a_format);  // compared: 0x100f390
