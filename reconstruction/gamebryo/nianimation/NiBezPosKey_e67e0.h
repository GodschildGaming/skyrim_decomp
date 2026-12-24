// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; Fallout 4 symbol-file layouts and community headers through NiAnimationKey.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBezPosKeyautoloader, NiBezPosKeyautoloaderresult, theNiBezPosKeyautoloader, RegisterLoader: SYMBOLS(tesv-2013-map)
// CreateFromStream_f8e4e0, SaveToStream_f8e630, Copy_f8e6e0, CreateArray_f8e750, DeleteArray_f8e810, ComputeMaxCurvature_f8ed20, Interpolate_f8ef40, InterpolateD1_f8efc0, InterpolateD2_f8f050, Equal_f8f0b0, FillDerivedVals_f8f130, Insert_f8e860: SYMBOLS(tesv-2013-map); the suffix is the address
// NiBezPosKey_e67e0, Tables, ms_registered_331f03d, index: GUESS(low)
#pragma once
#include "NiAnimationKeyTables_e67e0.h"

// The static functions of NiBezPosKey that its loader registers; the merged class declares only some of them.
class NiBezPosKey_e67e0 : public NiBezPosKey
{
public:
    static NiAnimationKey* CreateFromStream_f8e4e0(NiStream&, unsigned int);
    static void SaveToStream_f8e630(NiStream&, NiAnimationKey*, unsigned int);
    static void Copy_f8e6e0(NiAnimationKey*, const NiAnimationKey*);
    static NiAnimationKey* CreateArray_f8e750(unsigned int);
    static void DeleteArray_f8e810(NiAnimationKey*);
    static float ComputeMaxCurvature_f8ed20(NiAnimationKey*, unsigned int);
    static void Interpolate_f8ef40(float, const NiAnimationKey*, const NiAnimationKey*, void*);
    static void InterpolateD1_f8efc0(float, const NiAnimationKey*, const NiAnimationKey*, void*);
    static void InterpolateD2_f8f050(float, const NiAnimationKey*, const NiAnimationKey*, void*);
    static bool Equal_f8f0b0(const NiAnimationKey&, const NiAnimationKey&);
    static void FillDerivedVals_f8f130(NiAnimationKey*, unsigned int, unsigned char);
    static bool Insert_f8e860(float, NiAnimationKey*&, unsigned int&);

    // Enters the functions of this kind of key in the tables. Returns 1, or 0 if that was done before.
    static int RegisterLoader()
    {
        typedef NiAnimationKeyTables_e67e0 Tables;
        if (ms_registered_331f03d) {
            return 0;
        }
        ms_registered_331f03d = true;
        const unsigned int index = Tables::POSKEY * Tables::NUMKEYTYPES + Tables::BEZKEY;
        Tables::ms_loaders_331de00[index] = &CreateFromStream_f8e4e0;
        Tables::ms_saves_331e940[index] = &SaveToStream_f8e630;
        Tables::ms_copies_331e4c0[index] = &Copy_f8e6e0;
        Tables::ms_arrays_331e5e0[index] = &CreateArray_f8e750;
        Tables::ms_deletes_331e700[index] = &DeleteArray_f8e810;
        Tables::ms_curves_331df20[index] = &ComputeMaxCurvature_f8ed20;
        Tables::ms_interps_331e040[index] = &Interpolate_f8ef40;
        Tables::ms_interpd1s_331e160[index] = &InterpolateD1_f8efc0;
        Tables::ms_interpd2s_331e280[index] = &InterpolateD2_f8f050;
        Tables::ms_equals_331e3a0[index] = &Equal_f8f0b0;
        Tables::ms_fillderived_331ea60[index] = &FillDerivedVals_f8f130;
        Tables::ms_inserts_331e820[index] = &Insert_f8e860;
        Tables::ms_keysizes_331eb80[index] = sizeof(NiBezPosKey);
        return 1;
    }

    static bool ms_registered_331f03d;
};

// The result of the registration; the start-up function of the library at 0xf67730 increments it.
extern int NiBezPosKeyautoloaderresult;

// Registers the loader while the program starts.
struct NiBezPosKeyautoloader
{
    NiBezPosKeyautoloader() { NiBezPosKeyautoloaderresult = NiBezPosKey_e67e0::RegisterLoader(); }
};
extern NiBezPosKeyautoloader theNiBezPosKeyautoloader;
