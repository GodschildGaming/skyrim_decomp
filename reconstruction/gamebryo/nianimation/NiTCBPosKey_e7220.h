// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; Fallout 4 symbol-file layouts and community headers through NiAnimationKey.h).
// Code origin: written from the pinned image listing after the unit of 0xe67e0, which has the same form.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTCBPosKeyautoloader, NiTCBPosKeyautoloaderresult, theNiTCBPosKeyautoloader, RegisterLoader: SYMBOLS(tesv-2013-map)
// CreateFromStream_f94a20, SaveToStream_f94c60, Copy_f94e20, CreateArray_f94ea0, DeleteArray_f94f60, ComputeMaxCurvature_f951a0, Interpolate_f953c0, InterpolateD1_f95440, InterpolateD2_f954d0, Equal_f95530, FillDerivedVals_f95630, Insert_f94fb0: SYMBOLS(tesv-2013-map); the suffix is the address
// NiTCBPosKey_e7220, Tables, ms_registered_331f0a9, index: GUESS(low)
#pragma once
#include "NiAnimationKeyTables_e67e0.h"

// The static functions of NiTCBPosKey that its loader registers; the merged class declares only some of them.
class NiTCBPosKey_e7220 : public NiTCBPosKey
{
public:
    static NiAnimationKey* CreateFromStream_f94a20(NiStream&, unsigned int);
    static void SaveToStream_f94c60(NiStream&, NiAnimationKey*, unsigned int);
    static void Copy_f94e20(NiAnimationKey*, const NiAnimationKey*);
    static NiAnimationKey* CreateArray_f94ea0(unsigned int);
    static void DeleteArray_f94f60(NiAnimationKey*);
    static float ComputeMaxCurvature_f951a0(NiAnimationKey*, unsigned int);
    static void Interpolate_f953c0(float, const NiAnimationKey*, const NiAnimationKey*, void*);
    static void InterpolateD1_f95440(float, const NiAnimationKey*, const NiAnimationKey*, void*);
    static void InterpolateD2_f954d0(float, const NiAnimationKey*, const NiAnimationKey*, void*);
    static bool Equal_f95530(const NiAnimationKey&, const NiAnimationKey&);
    static void FillDerivedVals_f95630(NiAnimationKey*, unsigned int, unsigned char);
    static bool Insert_f94fb0(float, NiAnimationKey*&, unsigned int&);

    // Enters the functions of this kind of key in the tables. Returns 1, or 0 if that was done before.
    static int RegisterLoader()
    {
        typedef NiAnimationKeyTables_e67e0 Tables;
        if (ms_registered_331f0a9) {
            return 0;
        }
        ms_registered_331f0a9 = true;
        const unsigned int index = Tables::POSKEY * Tables::NUMKEYTYPES + Tables::TCBKEY;
        Tables::ms_loaders_331de00[index] = &CreateFromStream_f94a20;
        Tables::ms_saves_331e940[index] = &SaveToStream_f94c60;
        Tables::ms_copies_331e4c0[index] = &Copy_f94e20;
        Tables::ms_arrays_331e5e0[index] = &CreateArray_f94ea0;
        Tables::ms_deletes_331e700[index] = &DeleteArray_f94f60;
        Tables::ms_curves_331df20[index] = &ComputeMaxCurvature_f951a0;
        Tables::ms_interps_331e040[index] = &Interpolate_f953c0;
        Tables::ms_interpd1s_331e160[index] = &InterpolateD1_f95440;
        Tables::ms_interpd2s_331e280[index] = &InterpolateD2_f954d0;
        Tables::ms_equals_331e3a0[index] = &Equal_f95530;
        Tables::ms_fillderived_331ea60[index] = &FillDerivedVals_f95630;
        Tables::ms_inserts_331e820[index] = &Insert_f94fb0;
        Tables::ms_keysizes_331eb80[index] = sizeof(NiTCBPosKey);
        return 1;
    }

    static bool ms_registered_331f0a9;
};

// The result of the registration; the start-up function of the library at 0xf67730 increments it.
extern int NiTCBPosKeyautoloaderresult;

// Registers the loader while the program starts.
struct NiTCBPosKeyautoloader
{
    NiTCBPosKeyautoloader() { NiTCBPosKeyautoloaderresult = NiTCBPosKey_e7220::RegisterLoader(); }
};
extern NiTCBPosKeyautoloader theNiTCBPosKeyautoloader;
