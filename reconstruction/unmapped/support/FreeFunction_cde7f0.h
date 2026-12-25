// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncde7f0, g_trueHandlerCde7f0, g_falseHandlerCde7f0: GUESS(low)
#pragma once

extern void (*g_trueHandlerCde7f0)(void* a_ctx);
extern void (*g_falseHandlerCde7f0)(void* a_ctx);

void Functioncde7f0(void* a_unused, void* a_ctx, bool a_flag);  // compared: 0xcde7f0
