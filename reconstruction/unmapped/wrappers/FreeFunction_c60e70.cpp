// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc60e70 Functionc60e70
// CI hash: 0xc60e70 ?Functionc60e70@@YAPEAUOutc60e70@@PEAUHostc60e70@@PEAU1@H@Z
// Adapted bodies: none
// Functionc60e70, Hostc60e70, Entryc60e70, Outc60e70, entries18, ptr0, unk8, host0, ptr8, unk00: GUESS(low) STANDIN
#include "FreeFunction_c60e70.h"

// Populates the output pair with the host pointer and indexed entry pointer, then returns the output pointer
Outc60e70* Functionc60e70(Hostc60e70* a_host, Outc60e70* a_out, std::int32_t a_index)
{
    a_out->host0 = a_host;
    a_out->ptr8 = a_host->entries18[a_index].ptr0;
    return a_out;
}
