// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Tablea87190, Finda87190, Functiona87190: GUESS(low) STANDIN
#pragma once

#include <string>

struct Tablea87190;

void* Finda87190(const Tablea87190* a_table, const char* a_first, const char* a_last);
bool Functiona87190(const Tablea87190* a_table, const std::string& a_name);
