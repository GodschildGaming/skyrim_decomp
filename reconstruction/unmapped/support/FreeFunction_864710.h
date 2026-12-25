// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function864710, Function864fc0, a_first, a_second, a_explosion, a_unk3, a_radius, a_damage, damage, radius: GUESS(low) STANDIN
// BGSExplosion, BGSExplosion::GetRadius, BGSExplosion::data: declared and labelled in the included merged BGSExplosion.h
#pragma once

class BGSExplosion;

void Function864fc0(void* a_first, void* a_second, float a_radius, float a_unk3, float a_damage);  // callee at 0x864fc0

void Function864710(void* a_first, void* a_second, BGSExplosion* a_explosion, float a_unk3);
