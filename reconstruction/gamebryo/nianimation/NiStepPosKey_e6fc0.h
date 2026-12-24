// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; Fallout 4 symbol-file layouts and community headers through NiAnimationKey.h).
// Code origin: written from the pinned image listing after the unit of 0xe67e0, which has the same form.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiStepPosKeyautoloader, NiStepPosKeyautoloaderresult, theNiStepPosKeyautoloader, RegisterLoader: SYMBOLS(tesv-2013-map)
// CreateFromStream_f93010, SaveToStream_f93120, Copy_f93180, CreateArray_f931a0, DeleteArray_f93260, ComputeMaxCurvature_f93490, Interpolate_f934a0, InterpolateD1_f934f0, InterpolateD2_f93530, Equal_f93610, FillDerivedVals_f93620, Insert_f932b0: SYMBOLS(tesv-2013-map); the suffix is the address
// NiStepPosKey_e6fc0, Tables, ms_registered_331f091, index: GUESS(low)
#pragma once
#include "NiAnimationKeyTables_e67e0.h"

// The static functions of NiStepPosKey that its loader registers; the merged class declares only some of them.
class NiStepPosKey_e6fc0 : public NiStepPosKey
{
public:
    static NiAnimationKey* CreateFromStream_f93010(NiStream&, unsigned int);
    static void SaveToStream_f93120(NiStream&, NiAnimationKey*, unsigned int);
    static void Copy_f93180(NiAnimationKey*, const NiAnimationKey*);
    static NiAnimationKey* CreateArray_f931a0(unsigned int);
    static void DeleteArray_f93260(NiAnimationKey*);
    static float ComputeMaxCurvature_f93490(NiAnimationKey*, unsigned int);
    static void Interpolate_f934a0(float, const NiAnimationKey*, const NiAnimationKey*, void*);
    static void InterpolateD1_f934f0(float, const NiAnimationKey*, const NiAnimationKey*, void*);
    static void InterpolateD2_f93530(float, const NiAnimationKey*, const NiAnimationKey*, void*);
    static bool Equal_f93610(const NiAnimationKey&, const NiAnimationKey&);
    static void FillDerivedVals_f93620(NiAnimationKey*, unsigned int, unsigned char);
    static bool Insert_f932b0(float, NiAnimationKey*&, unsigned int&);

    // Enters the functions of this kind of key in the tables. Returns 1, or 0 if that was done before.
    static int RegisterLoader()
    {
        typedef NiAnimationKeyTables_e67e0 Tables;
        if (ms_registered_331f091) {
            return 0;
        }
        ms_registered_331f091 = true;
        const unsigned int index = Tables::POSKEY * Tables::NUMKEYTYPES + Tables::STEPKEY;
        Tables::ms_loaders_331de00[index] = &CreateFromStream_f93010;
        Tables::ms_saves_331e940[index] = &SaveToStream_f93120;
        Tables::ms_copies_331e4c0[index] = &Copy_f93180;
        Tables::ms_arrays_331e5e0[index] = &CreateArray_f931a0;
        Tables::ms_deletes_331e700[index] = &DeleteArray_f93260;
        Tables::ms_curves_331df20[index] = &ComputeMaxCurvature_f93490;
        Tables::ms_interps_331e040[index] = &Interpolate_f934a0;
        Tables::ms_interpd1s_331e160[index] = &InterpolateD1_f934f0;
        Tables::ms_interpd2s_331e280[index] = &InterpolateD2_f93530;
        Tables::ms_equals_331e3a0[index] = &Equal_f93610;
        Tables::ms_fillderived_331ea60[index] = &FillDerivedVals_f93620;
        Tables::ms_inserts_331e820[index] = &Insert_f932b0;
        Tables::ms_keysizes_331eb80[index] = sizeof(NiStepPosKey);
        return 1;
    }

    static bool ms_registered_331f091;
};

// The result of the registration; the start-up function of the library at 0xf67730 increments it.
extern int NiStepPosKeyautoloaderresult;

// Registers the loader while the program starts.
struct NiStepPosKeyautoloader
{
    NiStepPosKeyautoloader() { NiStepPosKeyautoloaderresult = NiStepPosKey_e6fc0::RegisterLoader(); }
};
extern NiStepPosKeyautoloader theNiStepPosKeyautoloader;
