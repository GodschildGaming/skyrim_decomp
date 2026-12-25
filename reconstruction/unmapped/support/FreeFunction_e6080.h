// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione6080, HandlerFnE6080, Handler01E6080, Handler02E6080, Handler03E6080, Handler04E6080, Handler05E6080, Handler06E6080, Handler07E6080, Handler08E6080, Handler09E6080, Handler10E6080, Handler11E6080, g_initializedE6080, g_stateE6080, g_slot01E6080, g_slot02E6080, g_slot03E6080, g_slot04E6080, g_slot05E6080, g_slot06E6080, g_slot07E6080, g_slot08E6080, g_slot09E6080, g_slot10E6080, g_slot11E6080, g_slot12E6080, g_flagsE6080: GUESS(low)
#pragma once

#include <cstdint>

using HandlerFnE6080 = void (*)();

// Registered callback targets for the global handler table.
extern void Handler01E6080();
extern void Handler02E6080();
extern void Handler03E6080();
extern void Handler04E6080();
extern void Handler05E6080();
extern void Handler06E6080();
extern void Handler07E6080();
extern void Handler08E6080();
extern void Handler09E6080();
extern void Handler10E6080();
extern void Handler11E6080();

// Global initialization guard and status flag.
extern bool g_initializedE6080;
extern std::uint32_t g_stateE6080;

// Global handler slots and option byte populated on first initialization.
extern HandlerFnE6080 g_slot01E6080;
extern HandlerFnE6080 g_slot02E6080;
extern HandlerFnE6080 g_slot03E6080;
extern HandlerFnE6080 g_slot04E6080;
extern HandlerFnE6080 g_slot05E6080;
extern HandlerFnE6080 g_slot06E6080;
extern HandlerFnE6080 g_slot07E6080;
extern HandlerFnE6080 g_slot08E6080;
extern HandlerFnE6080 g_slot09E6080;
extern HandlerFnE6080 g_slot10E6080;
extern HandlerFnE6080 g_slot11E6080;
extern HandlerFnE6080 g_slot12E6080;
extern std::uint8_t g_flagsE6080;

// Registers global handler callbacks on first call, or resets g_stateE6080 to zero if already initialized.
void Functione6080();
