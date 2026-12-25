// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf8fb50, CallbackFnF8fb50, Callback00F8fb50, Callback01F8fb50, Callback02F8fb50, Callback03F8fb50, Callback04F8fb50, Callback05F8fb50, Callback06F8fb50, Callback07F8fb50, Callback08F8fb50, Callback09F8fb50, Callback10F8fb50, g_initializedF8fb50, g_slot00F8fb50, g_slot01F8fb50, g_slot02F8fb50, g_slot03F8fb50, g_slot04F8fb50, g_slot05F8fb50, g_slot06F8fb50, g_slot07F8fb50, g_slot08F8fb50, g_slot09F8fb50, g_slot10F8fb50, g_slotNullF8fb50, g_modeFlagF8fb50: GUESS(low)
#pragma once

#include <cstdint>

using CallbackFnF8fb50 = void (*)();

// Registered callback target 0.
extern void Callback00F8fb50();
// Registered callback target 1.
extern void Callback01F8fb50();
// Registered callback target 2.
extern void Callback02F8fb50();
// Registered callback target 3.
extern void Callback03F8fb50();
// Registered callback target 4.
extern void Callback04F8fb50();
// Registered callback target 5.
extern void Callback05F8fb50();
// Registered callback target 6.
extern void Callback06F8fb50();
// Registered callback target 7.
extern void Callback07F8fb50();
// Registered callback target 8.
extern void Callback08F8fb50();
// Registered callback target 9.
extern void Callback09F8fb50();
// Registered callback target 10.
extern void Callback10F8fb50();

extern std::uint8_t g_initializedF8fb50;
extern CallbackFnF8fb50 g_slot00F8fb50;
extern CallbackFnF8fb50 g_slot01F8fb50;
extern CallbackFnF8fb50 g_slot02F8fb50;
extern CallbackFnF8fb50 g_slot03F8fb50;
extern CallbackFnF8fb50 g_slot04F8fb50;
extern CallbackFnF8fb50 g_slot05F8fb50;
extern CallbackFnF8fb50 g_slot06F8fb50;
extern CallbackFnF8fb50 g_slot07F8fb50;
extern CallbackFnF8fb50 g_slot08F8fb50;
extern CallbackFnF8fb50 g_slot09F8fb50;
extern CallbackFnF8fb50 g_slot10F8fb50;
extern CallbackFnF8fb50 g_slotNullF8fb50;
extern std::uint8_t g_modeFlagF8fb50;

// Registers the global callback table once and returns 1 on initialization or 0 if already initialized.
std::uint32_t Functionf8fb50();
