// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x159af40 Forwarder159af40::Get140
// CI hash: 0x159af40 ?Get140@Forwarder159af40@@QEAAPEAUTarget159af40@@XZ
// 0x15bd610 Forwarder15bd610::Forward15bd610
// CI hash: 0x15bd610 ?Forward15bd610@Forwarder15bd610@@QEAAXXZ
// 0x15bf5d0 Forwarder15bf5d0::Forward15bf5d0
// CI hash: 0x15bf5d0 ?Forward15bf5d0@Forwarder15bf5d0@@QEAAXXZ
// 0x15c6ca0 Forwarder15c6ca0::Forward15c6ca0
// CI hash: 0x15c6ca0 ?Forward15c6ca0@Forwarder15c6ca0@@QEAAXXZ
// 0x15c6cc0 Forwarder15c6ca0::Forward15c6cc0
// CI hash: 0x15c6cc0 ?Forward15c6cc0@Forwarder15c6ca0@@QEAAXXZ
// 0x15ce660 Forwarder15ce660::Forward15ce660
// CI hash: 0x15ce660 ?Forward15ce660@Forwarder15ce660@@QEAAXXZ
// 0x15ebec0 Forwarder15ebec0::Forward15ebec0
// CI hash: 0x15ebec0 ?Forward15ebec0@Forwarder15ebec0@@QEAAXXZ
// 0x15edf20 Forwarder15edf20::Forward15edf20
// CI hash: 0x15edf20 ?Forward15edf20@Forwarder15edf20@@QEAAXPEAX00@Z
// 0x15edf30 Forwarder15edf20::Forward15edf30
// CI hash: 0x15edf30 ?Forward15edf30@Forwarder15edf20@@QEAAXPEAX00@Z
// 0x1609350 Forwarder1609350::Forward1609350
// CI hash: 0x1609350 ?Forward1609350@Forwarder1609350@@QEAAXPEAX@Z
// Adapted bodies: none.
#include "Forwarder159af40.h"

// The part at offset 0x140.
Target159af40* Forwarder159af40::Get140()
{
    return &unk140;
}

// Passes the call to unk100.
void Forwarder15bd610::Forward15bd610()
{
    unk100->Function15e3c30();
}

// Passes the call to unkA0.
void Forwarder15bf5d0::Forward15bf5d0()
{
    unkA0->Function15e3c30();
}

// Passes the call to unk100.
void Forwarder15c6ca0::Forward15c6ca0()
{
    unk100->Function15ea640();
}

// Passes the call to unk100.
void Forwarder15c6ca0::Forward15c6cc0()
{
    unk100->Function15ea740();
}

// Passes the call to unk100.
void Forwarder15ce660::Forward15ce660()
{
    unk100->Function15ea1c0();
}

// Passes the call to unk60.
void Forwarder15ebec0::Forward15ebec0()
{
    unk60->Function15f1da0();
}

// Passes the call to unk20.
void Forwarder15edf20::Forward15edf20(void* a_first, void* a_second, void* a_third)
{
    unk20->Function1616190(a_first, a_second, a_third);
}

// Passes the call to unk20.
void Forwarder15edf20::Forward15edf30(void* a_first, void* a_second, void* a_third)
{
    unk20->Function1615e40(a_first, a_second, a_third);
}

// Passes the call to unk70.
void Forwarder1609350::Forward1609350(void* a_first)
{
    unk70->Function1608c20(a_first);
}
