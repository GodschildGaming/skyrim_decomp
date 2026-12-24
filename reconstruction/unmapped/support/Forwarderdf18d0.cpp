// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xdf18d0 Forwarderdf18d0::Forwarddf18d0
// CI hash: 0xdf18d0 ?Forwarddf18d0@Forwarderdf18d0@@QEAAXXZ
// 0xdf1cd0 Forwarderdf1cd0::Forwarddf1cd0
// CI hash: 0xdf1cd0 ?Forwarddf1cd0@Forwarderdf1cd0@@QEAAXXZ
// 0xf3ec50 Forwarderf3ec50::Forwardf3ec50
// CI hash: 0xf3ec50 ?Forwardf3ec50@Forwarderf3ec50@@QEAAXPEAX@Z
// 0x1065d00 Forwarder1065d00::Forward1065d00
// CI hash: 0x1065d00 ?Forward1065d00@Forwarder1065d00@@QEAAXXZ
// 0x10b96e0 Forwarder10b96e0::Forward10b96e0
// CI hash: 0x10b96e0 ?Forward10b96e0@Forwarder10b96e0@@QEAAXPEAX00@Z
// 0x10ba2a0 Forwarder10ba2a0::Forward10ba2a0
// CI hash: 0x10ba2a0 ?Forward10ba2a0@Forwarder10ba2a0@@QEAAXPEAX00@Z
// 0x10f1b60 Forwarder10f1b60::Forward10f1b60
// CI hash: 0x10f1b60 ?Forward10f1b60@Forwarder10f1b60@@QEAAXPEAX@Z
// 0x10f4130 Forwarder10f4130::Forward10f4130
// CI hash: 0x10f4130 ?Forward10f4130@Forwarder10f4130@@QEAAXXZ
// 0x11e7560 Forwarder11e7560::Forward11e7560
// CI hash: 0x11e7560 ?Forward11e7560@Forwarder11e7560@@QEAAXPEAX00@Z
// 0x124f4d0 Forwarder124f4d0::Forward124f4d0
// CI hash: 0x124f4d0 ?Forward124f4d0@Forwarder124f4d0@@QEAAXXZ
// 0x125d680 Forwarder125d680::Forward125d680
// CI hash: 0x125d680 ?Forward125d680@Forwarder125d680@@QEAAXPEAX@Z
// 0x125d8b0 Forwarder125d8b0::Forward125d8b0
// CI hash: 0x125d8b0 ?Forward125d8b0@Forwarder125d8b0@@QEAAXPEAX@Z
// 0x12764a0 Forwarder12764a0::Forward12764a0
// CI hash: 0x12764a0 ?Forward12764a0@Forwarder12764a0@@QEAAXPEAX@Z
// 0x12766d0 Forwarder12766d0::Forward12766d0
// CI hash: 0x12766d0 ?Forward12766d0@Forwarder12766d0@@QEAAXPEAX@Z
// 0x12fc9d0 Forwarder12fc9d0::Get200
// CI hash: 0x12fc9d0 ?Get200@Forwarder12fc9d0@@QEAAPEAUTarget12fc9d0@@XZ
// 0x12fca00 Forwarder12fca00::Get578
// CI hash: 0x12fca00 ?Get578@Forwarder12fca00@@QEAAPEAUTarget12fca00@@XZ
// 0x1308e20 Forwarder1308e20::Forward1308e20
// CI hash: 0x1308e20 ?Forward1308e20@Forwarder1308e20@@QEAAXXZ
// 0x14af390 Forwarder14af390::Forward14af390
// CI hash: 0x14af390 ?Forward14af390@Forwarder14af390@@QEAAXPEAX@Z
// 0x14af660 Forwarder14af660::Forward14af660
// CI hash: 0x14af660 ?Forward14af660@Forwarder14af660@@QEAAXPEAX@Z
// 0x159aee0 Forwarder159aee0::Get120
// CI hash: 0x159aee0 ?Get120@Forwarder159aee0@@QEAAPEAUTarget159aee0@@XZ
// Adapted bodies: none.
#include "Forwarderdf18d0.h"

// Passes the call to unk28 when it is present.
void Forwarderdf18d0::Forwarddf18d0()
{
    if (unk28) {
        unk28->Functiondf1820();
    }
}

// Passes the call to unk28 when it is present.
void Forwarderdf1cd0::Forwarddf1cd0()
{
    if (unk28) {
        unk28->Functiondf1c30();
    }
}

// Passes the call to unk08.
void Forwarderf3ec50::Forwardf3ec50(void* a_first)
{
    unk08.Functionf4a610(a_first);
}

// Passes the call to unk270 when it is present.
void Forwarder1065d00::Forward1065d00()
{
    if (unk270) {
        unk270->Function10c9330();
    }
}

// Passes the call to unk08 when it is present.
void Forwarder10b96e0::Forward10b96e0(void* a_first, void* a_second, void* a_third)
{
    if (unk08) {
        unk08->Functionb652d0(a_first, a_second, a_third);
    }
}

// Passes the call to unk08 when it is present.
void Forwarder10ba2a0::Forward10ba2a0(void* a_first, void* a_second, void* a_third)
{
    if (unk08) {
        unk08->Functionb778e0(a_first, a_second, a_third);
    }
}

// Passes the call to unk10.
void Forwarder10f1b60::Forward10f1b60(void* a_first)
{
    unk10->Function1100d40(a_first);
}

// Passes the call to unk10.
void Forwarder10f4130::Forward10f4130()
{
    unk10->Function10ff410();
}

// Passes the call to unkA0.
void Forwarder11e7560::Forward11e7560(void* a_first, void* a_second, void* a_third)
{
    unkA0.Function11dd360(a_first, a_second, a_third);
}

// Passes the call to unk40.
void Forwarder124f4d0::Forward124f4d0()
{
    unk40->Function11df610();
}

// Passes the call to unk1C8.
void Forwarder125d680::Forward125d680(void* a_first)
{
    unk1C8.Function12626c0(a_first);
}

// Passes the call to unk1E0.
void Forwarder125d8b0::Forward125d8b0(void* a_first)
{
    unk1E0.Function1261eb0(a_first);
}

// Passes the call to unk168.
void Forwarder12764a0::Forward12764a0(void* a_first)
{
    unk168.Function12626c0(a_first);
}

// Passes the call to unk180.
void Forwarder12766d0::Forward12766d0(void* a_first)
{
    unk180.Function1261eb0(a_first);
}

// The part at offset 0x200.
Target12fc9d0* Forwarder12fc9d0::Get200()
{
    return &unk200;
}

// The part at offset 0x578.
Target12fca00* Forwarder12fca00::Get578()
{
    return &unk578;
}

// Passes the call to unkB8.
void Forwarder1308e20::Forward1308e20()
{
    unkB8->Function1395d30();
}

// Passes the call to unk10 when it is present.
void Forwarder14af390::Forward14af390(void* a_first)
{
    if (unk10) {
        unk10->Function14dd760(a_first);
    }
}

// Passes the call to unk08 when it is present.
void Forwarder14af660::Forward14af660(void* a_first)
{
    if (unk08) {
        unk08->Function14dd760(a_first);
    }
}

// The part at offset 0x120.
Target159aee0* Forwarder159aee0::Get120()
{
    return &unk120;
}
