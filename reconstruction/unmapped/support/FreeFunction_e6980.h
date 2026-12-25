// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// HandlerFn_e6980, g_init_331f051, g_state_331f04c, g_slot_331def0, g_slot_331ea30, g_slot_331e5b0, g_slot_331e6d0, g_slot_331e7f0, g_slot_331e010, g_slot_331e130, g_slot_331e250, g_slot_331e370, g_slot_331e490, g_slot_331eb50, g_flag_331eb9e, g_slot_331e910, Fn_f8fca0, Fn_f8fd50, Fn_f90030, Fn_f90040, Fn_f90050, Fn_f90020, Fn_f90070, Fn_f90080, Fn_f90090, Fn_f8fdc0, Fn_f90060, Functione6980: GUESS(low)
#pragma once

#include <cstdint>

using HandlerFn_e6980 = void (*)();

extern bool            g_init_331f051;
extern std::uint32_t   g_state_331f04c;
extern HandlerFn_e6980 g_slot_331def0;
extern HandlerFn_e6980 g_slot_331ea30;
extern HandlerFn_e6980 g_slot_331e5b0;
extern HandlerFn_e6980 g_slot_331e6d0;
extern HandlerFn_e6980 g_slot_331e7f0;
extern HandlerFn_e6980 g_slot_331e010;
extern HandlerFn_e6980 g_slot_331e130;
extern HandlerFn_e6980 g_slot_331e250;
extern HandlerFn_e6980 g_slot_331e370;
extern HandlerFn_e6980 g_slot_331e490;
extern HandlerFn_e6980 g_slot_331eb50;
extern std::uint8_t    g_flag_331eb9e;
extern HandlerFn_e6980 g_slot_331e910;

void Fn_f8fca0();  // target: 0xf8fca0
void Fn_f8fd50();  // target: 0xf8fd50
void Fn_f90030();  // target: 0xf90030
void Fn_f90040();  // target: 0xf90040
void Fn_f90050();  // target: 0xf90050
void Fn_f90020();  // target: 0xf90020
void Fn_f90070();  // target: 0xf90070
void Fn_f90080();  // target: 0xf90080
void Fn_f90090();  // target: 0xf90090
void Fn_f8fdc0();  // target: 0xf8fdc0
void Fn_f90060();  // target: 0xf90060

void Functione6980();  // compared: 0xe6980
