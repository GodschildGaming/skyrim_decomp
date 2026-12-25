// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the record and the triple follow the merged FreeFunction_1218c40.h, which fills the same record another way.
// SPDX-License-Identifier: CC0-1.0
// 0x1218a40 Obj1218a40::Function1218a40
// CI hash: 0x1218a40 ?Function1218a40@Obj1218a40@@QEAAXPEBUSource1218a40@@PEBUTriple1218c40@@111@Z
// Adapted bodies: none.
#include "Obj1218a40.h"

// Copies the four given triples and the source state into the record, then marks the record as kind one.
void Obj1218a40::Function1218a40(const Source1218a40* a_source, const Triple1218c40* a_first, const Triple1218c40* a_second,
                                 const Triple1218c40* a_third, const Triple1218c40* a_fourth)
{
    first = *a_first;
    second = *a_second;
    third = *a_third;
    unk28 = a_source->unk00;
    unk34 = a_source->unk0C;
    unk40 = a_source->unk18;
    unk4C = a_source->unk24;
    unk58 = *a_fourth;
    unk64 = a_source->unk30;
    unk70 = a_source->unk3C;
    unk7C = a_source->unk4C;
    unk80 = a_source->unk50;
    unk84 = a_source->unk48;
    kind = kKindFull1218a40;
}
