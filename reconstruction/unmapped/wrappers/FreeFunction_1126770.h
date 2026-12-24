// Source exposure: mixed (the pinned image listing; CrashLogger PDB names seen, none used here).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Handler1126770, g_handler1126770, Function1126770: GUESS(low) STANDIN
#pragma once

using Handler1126770 = void (*)(void* a_first, void* a_second, void* a_host);

extern Handler1126770 g_handler1126770;

void Function1126770(void* a_host, void* a_first, void* a_second);
