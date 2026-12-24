// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10c070 Forwarder10c070::Forward10c070
// CI hash: 0x10c070 ?Forward10c070@Forwarder10c070@@QEAAXXZ
// 0x118bd0 Forwarder118bd0::Get128
// CI hash: 0x118bd0 ?Get128@Forwarder118bd0@@QEAAPEAUTarget118bd0@@XZ
// 0x12a600 Forwarder12a600::Forward12a600
// CI hash: 0x12a600 ?Forward12a600@Forwarder12a600@@QEAAXXZ
// 0x12a7c0 Forwarder12a7c0::Forward12a7c0
// CI hash: 0x12a7c0 ?Forward12a7c0@Forwarder12a7c0@@QEAAXXZ
// 0x24a0d0 Forwarder24a0d0::Get200
// CI hash: 0x24a0d0 ?Get200@Forwarder24a0d0@@QEAAPEAUTarget24a0d0@@XZ
// 0x2c86d0 Forwarder2c86d0::Forward2c86d0
// CI hash: 0x2c86d0 ?Forward2c86d0@Forwarder2c86d0@@QEAAXXZ
// 0x2ff020 Forwarder2ff020::Forward2ff020
// CI hash: 0x2ff020 ?Forward2ff020@Forwarder2ff020@@QEAAXPEAX@Z
// 0x38ea70 Forwarder38ea70::Forward38ea70
// CI hash: 0x38ea70 ?Forward38ea70@Forwarder38ea70@@QEAAXPEAX@Z
// 0x390ac0 Forwarder390ac0::Forward390ac0
// CI hash: 0x390ac0 ?Forward390ac0@Forwarder390ac0@@QEAAXPEAX@Z
// 0x4bc1b0 Forwarder4bc1b0::Forward4bc1b0
// CI hash: 0x4bc1b0 ?Forward4bc1b0@Forwarder4bc1b0@@QEAAXPEAX00@Z
// 0x516720 Forwarder516720::Forward516720
// CI hash: 0x516720 ?Forward516720@Forwarder516720@@QEAAHPEAX@Z
// 0x609670 Forwarder609670::Forward609670
// CI hash: 0x609670 ?Forward609670@Forwarder609670@@QEAAXXZ
// 0x681d90 Forwarder681d90::Forward681d90
// CI hash: 0x681d90 ?Forward681d90@Forwarder681d90@@QEAAXXZ
// 0x7ec8a0 Forwarder7ec8a0::Forward7ec8a0
// CI hash: 0x7ec8a0 ?Forward7ec8a0@Forwarder7ec8a0@@QEAAXXZ
// 0xa6a7e0 Forwardera6a7e0::Forwarda6a7e0
// CI hash: 0xa6a7e0 ?Forwarda6a7e0@Forwardera6a7e0@@QEAAXPEAX@Z
// 0xab7720 Forwarderab7720::Forwardab7720
// CI hash: 0xab7720 ?Forwardab7720@Forwarderab7720@@QEAAHPEAX@Z
// 0xb4b790 Forwarderb4b790::Get100
// CI hash: 0xb4b790 ?Get100@Forwarderb4b790@@QEAAPEAUTargetb4b790@@XZ
// 0xb4b7a0 Forwarderb4b7a0::Get100
// CI hash: 0xb4b7a0 ?Get100@Forwarderb4b7a0@@QEAAPEAUTargetb4b7a0@@XZ
// 0xb4b7b0 Forwarderb4b7b0::Get110
// CI hash: 0xb4b7b0 ?Get110@Forwarderb4b7b0@@QEAAPEAUTargetb4b7b0@@XZ
// 0xb5c2f0 Forwarderb5c2f0::Forwardb5c2f0
// CI hash: 0xb5c2f0 ?Forwardb5c2f0@Forwarderb5c2f0@@QEAAXPEAX00@Z
// Adapted bodies: none.
#include "Forwarder10c070.h"

// Passes the call to unk08 when it is present.
void Forwarder10c070::Forward10c070()
{
    if (unk08) {
        unk08->Function10bd30();
    }
}

// The part at offset 0x128.
Target118bd0* Forwarder118bd0::Get128()
{
    return &unk128;
}

// Passes the call to unk08 when it is present.
void Forwarder12a600::Forward12a600()
{
    if (unk08) {
        unk08->Function10bd30();
    }
}

// Passes the call to unk08 when it is present.
void Forwarder12a7c0::Forward12a7c0()
{
    if (unk08) {
        unk08->Function10bd30();
    }
}

// The part at offset 0x200.
Target24a0d0* Forwarder24a0d0::Get200()
{
    return &unk200;
}

// Passes the call to unk48.
void Forwarder2c86d0::Forward2c86d0()
{
    unk48.Function16e590();
}

// Passes the call to unk70.
void Forwarder2ff020::Forward2ff020(void* a_first)
{
    unk70.Function159ec0(a_first);
}

// Passes the call to unk08.
void Forwarder38ea70::Forward38ea70(void* a_first)
{
    unk08.Function20d150(a_first);
}

// Passes the call to unk70.
void Forwarder390ac0::Forward390ac0(void* a_first)
{
    unk70.Function390ad0(a_first);
}

// Passes the call to unk28.
void Forwarder4bc1b0::Forward4bc1b0(void* a_first, void* a_second, void* a_third)
{
    unk28.Function11dfdd0(a_first, a_second, a_third);
}

// Asks unk10, or returns 0 when it is missing.
std::int32_t Forwarder516720::Forward516720(void* a_first)
{
    return unk10 ? unk10->Function518bb0(a_first) : 0;
}

// Passes the call to unk20.
void Forwarder609670::Forward609670()
{
    unk20->Function60b770();
}

// Passes the call to unkF8 when it is present.
void Forwarder681d90::Forward681d90()
{
    if (unkF8) {
        unkF8->Function6ea070();
    }
}

// Passes the call to unk1E0 when it is present.
void Forwarder7ec8a0::Forward7ec8a0()
{
    if (unk1E0) {
        unk1E0->Function2015f0();
    }
}

// Passes the call to unk08 when it is present.
void Forwardera6a7e0::Forwarda6a7e0(void* a_first)
{
    if (unk08) {
        unk08->Functiona6cf60(a_first);
    }
}

// Asks unk18, or returns 0 when it is missing.
std::int32_t Forwarderab7720::Forwardab7720(void* a_first)
{
    return unk18 ? unk18->Functionab1590(a_first) : 0;
}

// The part at offset 0x100.
Targetb4b790* Forwarderb4b790::Get100()
{
    return &unk100;
}

// The part at offset 0x100.
Targetb4b7a0* Forwarderb4b7a0::Get100()
{
    return &unk100;
}

// The part at offset 0x110.
Targetb4b7b0* Forwarderb4b7b0::Get110()
{
    return &unk110;
}

// Passes the call to unkE8.
void Forwarderb5c2f0::Forwardb5c2f0(void* a_first, void* a_second, void* a_third)
{
    unkE8->Functionb80270(a_first, a_second, a_third);
}
