// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; Fallout 4 symbol-file layouts and community headers through NiAnimationKey.h).
// Code origin: written from the pinned image listing after the unit of 0xe67e0, which has the same form.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiLinPosKeyautoloader, NiLinPosKeyautoloaderresult, theNiLinPosKeyautoloader, RegisterLoader: SYMBOLS(tesv-2013-map)
// CreateFromStream_f90e40, SaveToStream_f90f50, Copy_f90fb0, CreateArray_f90fd0, DeleteArray_f91090, ComputeMaxCurvature_f912c0, Interpolate_f912d0, InterpolateD1_f91330, InterpolateD2_f91370, Equal_f91450, FillDerivedVals_f91460, Insert_f910e0: SYMBOLS(tesv-2013-map); the suffix is the address
// NiLinPosKey_e6be0, Tables, ms_registered_331f069, index: GUESS(low)
#pragma once
#include "NiAnimationKeyTables_e67e0.h"

// The static functions of NiLinPosKey that its loader registers; the merged class declares only some of them.
class NiLinPosKey_e6be0 : public NiLinPosKey
{
public:
    static NiAnimationKey* CreateFromStream_f90e40(NiStream&, unsigned int);
    static void SaveToStream_f90f50(NiStream&, NiAnimationKey*, unsigned int);
    static void Copy_f90fb0(NiAnimationKey*, const NiAnimationKey*);
    static NiAnimationKey* CreateArray_f90fd0(unsigned int);
    static void DeleteArray_f91090(NiAnimationKey*);
    static float ComputeMaxCurvature_f912c0(NiAnimationKey*, unsigned int);
    static void Interpolate_f912d0(float, const NiAnimationKey*, const NiAnimationKey*, void*);
    static void InterpolateD1_f91330(float, const NiAnimationKey*, const NiAnimationKey*, void*);
    static void InterpolateD2_f91370(float, const NiAnimationKey*, const NiAnimationKey*, void*);
    static bool Equal_f91450(const NiAnimationKey&, const NiAnimationKey&);
    static void FillDerivedVals_f91460(NiAnimationKey*, unsigned int, unsigned char);
    static bool Insert_f910e0(float, NiAnimationKey*&, unsigned int&);

    // Enters the functions of this kind of key in the tables. Returns 1, or 0 if that was done before.
    static int RegisterLoader()
    {
        typedef NiAnimationKeyTables_e67e0 Tables;
        if (ms_registered_331f069) {
            return 0;
        }
        ms_registered_331f069 = true;
        const unsigned int index = Tables::POSKEY * Tables::NUMKEYTYPES + Tables::LINKEY;
        Tables::ms_loaders_331de00[index] = &CreateFromStream_f90e40;
        Tables::ms_saves_331e940[index] = &SaveToStream_f90f50;
        Tables::ms_copies_331e4c0[index] = &Copy_f90fb0;
        Tables::ms_arrays_331e5e0[index] = &CreateArray_f90fd0;
        Tables::ms_deletes_331e700[index] = &DeleteArray_f91090;
        Tables::ms_curves_331df20[index] = &ComputeMaxCurvature_f912c0;
        Tables::ms_interps_331e040[index] = &Interpolate_f912d0;
        Tables::ms_interpd1s_331e160[index] = &InterpolateD1_f91330;
        Tables::ms_interpd2s_331e280[index] = &InterpolateD2_f91370;
        Tables::ms_equals_331e3a0[index] = &Equal_f91450;
        Tables::ms_fillderived_331ea60[index] = &FillDerivedVals_f91460;
        Tables::ms_inserts_331e820[index] = &Insert_f910e0;
        Tables::ms_keysizes_331eb80[index] = sizeof(NiLinPosKey);
        return 1;
    }

    static bool ms_registered_331f069;
};

// The result of the registration; the start-up function of the library at 0xf67730 increments it.
extern int NiLinPosKeyautoloaderresult;

// Registers the loader while the program starts.
struct NiLinPosKeyautoloader
{
    NiLinPosKeyautoloader() { NiLinPosKeyautoloaderresult = NiLinPosKey_e6be0::RegisterLoader(); }
};
extern NiLinPosKeyautoloader theNiLinPosKeyautoloader;
