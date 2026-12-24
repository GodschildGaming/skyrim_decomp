// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; Fallout 4 symbol-file layouts and community headers through NiAnimationKey.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ms_loaders_331de00, ms_saves_331e940, ms_copies_331e4c0, ms_arrays_331e5e0, ms_deletes_331e700, ms_curves_331df20, ms_interps_331e040, ms_interpd1s_331e160, ms_interpd2s_331e280, ms_equals_331e3a0, ms_fillderived_331ea60, ms_inserts_331e820, ms_keysizes_331eb80: SYMBOLS(tesv-2013-map); the suffix is the address
// POSKEY, LINKEY, BEZKEY, TCBKEY, STEPKEY, NUMKEYTYPES: GUESS(medium); the values follow from the table entries the loaders fill
// NiAnimationKeyTables_e67e0, kNumTableEntries: GUESS(low)
#pragma once
#include "NiAnimationKey.h"

// The function tables of NiAnimationKey, one entry for each kind of key. In the map they are static members of
// NiAnimationKey; the merged class does not declare them.
class NiAnimationKeyTables_e67e0 : public NiAnimationKey
{
public:
    // The position content and the interpolation types of the position keys.
    static const unsigned int POSKEY = 1;
    static const unsigned int LINKEY = 1;
    static const unsigned int BEZKEY = 2;
    static const unsigned int TCBKEY = 3;
    static const unsigned int STEPKEY = 5;
    static const unsigned int NUMKEYTYPES = 6;
    static const unsigned int kNumTableEntries = 36;

    static NiAnimationKey* (*ms_loaders_331de00[kNumTableEntries])(NiStream&, unsigned int);  // reads keys from a stream
    static void (*ms_saves_331e940[kNumTableEntries])(NiStream&, NiAnimationKey*, unsigned int);  // writes keys to a stream
    static void (*ms_copies_331e4c0[kNumTableEntries])(NiAnimationKey*, const NiAnimationKey*);  // copies a key
    static NiAnimationKey* (*ms_arrays_331e5e0[kNumTableEntries])(unsigned int);  // creates keys
    static void (*ms_deletes_331e700[kNumTableEntries])(NiAnimationKey*);  // deletes keys
    static float (*ms_curves_331df20[kNumTableEntries])(NiAnimationKey*, unsigned int);  // finds the greatest curvature
    static void (*ms_interps_331e040[kNumTableEntries])(float, const NiAnimationKey*, const NiAnimationKey*, void*);  // interpolates between two keys
    static void (*ms_interpd1s_331e160[kNumTableEntries])(float, const NiAnimationKey*, const NiAnimationKey*, void*);  // interpolates the first derivative
    static void (*ms_interpd2s_331e280[kNumTableEntries])(float, const NiAnimationKey*, const NiAnimationKey*, void*);  // interpolates the second derivative
    static bool (*ms_equals_331e3a0[kNumTableEntries])(const NiAnimationKey&, const NiAnimationKey&);  // compares two keys
    static void (*ms_fillderived_331ea60[kNumTableEntries])(NiAnimationKey*, unsigned int, unsigned char);  // fills in derived values
    static bool (*ms_inserts_331e820[kNumTableEntries])(float, NiAnimationKey*&, unsigned int&);  // inserts a key at a time
    static unsigned char ms_keysizes_331eb80[kNumTableEntries];  // the size of a key
};
