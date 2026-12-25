// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xd0d440 Ownerd0d440::Functiond0d440
// CI hash: 0xd0d440 ?Functiond0d440@Ownerd0d440@@QEAAXXZ
// 0xdf27a0 Ownerdf27a0::Functiondf27a0
// CI hash: 0xdf27a0 ?Functiondf27a0@Ownerdf27a0@@QEAAXXZ
// 0x10ded80 Owner10ded80::Function10ded80
// CI hash: 0x10ded80 ?Function10ded80@Owner10ded80@@QEAAXXZ
// 0x1298580 Owner1298580::Function1298580
// CI hash: 0x1298580 ?Function1298580@Owner1298580@@QEAAXXZ
// 0x15e0e90 Function15e0e90
// CI hash: 0x15e0e90 ?Function15e0e90@@YAXXZ
// 0x15e0eb0 Function15e0eb0
// CI hash: 0x15e0eb0 ?Function15e0eb0@@YAXXZ
#include "Ownerd0d440.h"

// Passes the call on to the object it points to.
void Ownerd0d440::Functiond0d440()
{
    unk30->Functiond2b700();
}

// Passes the call on to the object it points to.
void Ownerdf27a0::Functiondf27a0()
{
    unk08->Functiondf4290();
}

// Passes the call on to the object it points to, when there is one.
void Owner10ded80::Function10ded80()
{
    if (unk10) {
        unk10->Functionb9cde0();
    }
}

// Passes the call on to a part of the object.
void Owner1298580::Function1298580()
{
    unk80.Function12626c0();
}

// Passes the call on to one global object.
void Function15e0e90()
{
    g_object369ade0->Function1181bb0();
}

// Passes the call on to the same global object.
void Function15e0eb0()
{
    g_object369ade0->Function1181d10();
}
