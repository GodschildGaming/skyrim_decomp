// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h reaches headers that took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: reconstruction written from the pinned image listing; the constructor of HeaderValue_13d3060 follows InlineText of the merged unmapped/support/ServiceRequest.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13d3060 HeaderOwner::AddHeader<char*>
// 0x13d3190 HeaderOwner::AddHeader<char[9]>
// 0x13d32b0 HeaderOwner::AddHeader<const char*>
// CI hash: 0x13d3060 ??$AddHeader@PEAD@HeaderOwner@@QEAAXAEBQEB_WAEBQEAD@Z
// CI hash: 0x13d3190 ??$AddHeader@$$BY08D@HeaderOwner@@QEAAXAEBQEB_WAEAY08$$CBD@Z
// CI hash: 0x13d32b0 ??$AddHeader@PEBD@HeaderOwner@@QEAAXAEBQEB_WAEBQEBD@Z
// Adapted bodies: the constructor of HeaderValue_13d3060 from InlineText in reconstruction/unmapped/support/ServiceRequest.h, CC0-1.0, for narrow input.
#include "HeaderOwner_13d3060.h"

// Adds a header whose value is writable narrow text. guess: which of the two pointer versions takes writable text is unknown.
template void HeaderOwner::AddHeader(const wchar_t* const& a_name, char* const& a_value);

// Adds a header whose value is an array of nine characters, the size of the text that the known callers pass.
template void HeaderOwner::AddHeader(const wchar_t* const& a_name, const char (&a_value)[9]);

// Adds a header whose value is constant narrow text.
template void HeaderOwner::AddHeader(const wchar_t* const& a_name, const char* const& a_value);
