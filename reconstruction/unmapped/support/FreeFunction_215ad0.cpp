// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x215ad0 Function215ad0
// CI hash: 0x215ad0 ?Function215ad0@@YAHXZ
// 0x443140 Function443140
// CI hash: 0x443140 ?Function443140@@YAPEBDH@Z
// 0x533d90 Function533d90
// CI hash: 0x533d90 ?Function533d90@@YAPEBDH@Z
// 0x60d730 Function60d730
// CI hash: 0x60d730 ?Function60d730@@YAHXZ
// 0x6eb4c0 Function6eb4c0
// CI hash: 0x6eb4c0 ?Function6eb4c0@@YAPEBDH@Z
// 0xac22c0 Functionac22c0
// CI hash: 0xac22c0 ?Functionac22c0@@YAXPEAX@Z
// 0xb3b220 Functionb3b220
// CI hash: 0xb3b220 ?Functionb3b220@@YAXPEAX@Z
// 0xc5aa40 Functionc5aa40
// CI hash: 0xc5aa40 ?Functionc5aa40@@YAPEBDH@Z
// 0xc7d640 Functionc7d640
// CI hash: 0xc7d640 ?Functionc7d640@@YAX_N@Z
// 0xcee6f0 Functioncee6f0
// CI hash: 0xcee6f0 ?Functioncee6f0@@YAX_N@Z
// 0xd77cf0 Functiond77cf0
// CI hash: 0xd77cf0 ?Functiond77cf0@@YAPEBDH@Z
// 0xeae2d0 Functioneae2d0
// CI hash: 0xeae2d0 ?Functioneae2d0@@YAX_N@Z
// 0xeb45e0 Functioneb45e0
// CI hash: 0xeb45e0 ?Functioneb45e0@@YAX_N@Z
// 0xebb3a0 Functionebb3a0
// CI hash: 0xebb3a0 ?Functionebb3a0@@YAHXZ
// 0xebb700 Functionebb700
// CI hash: 0xebb700 ?Functionebb700@@YAXPEAX@Z
// 0xebb710 Functionebb710
// CI hash: 0xebb710 ?Functionebb710@@YAXPEAX@Z
// 0xebb720 Functionebb720
// CI hash: 0xebb720 ?Functionebb720@@YAIXZ
// 0xebb810 Functionebb810
// CI hash: 0xebb810 ?Functionebb810@@YAX_N@Z
// 0xebfde0 Functionebfde0
// CI hash: 0xebfde0 ?Functionebfde0@@YAXPEAX@Z
// 0xecf920 Functionecf920
// CI hash: 0xecf920 ?Functionecf920@@YAPEBDH@Z
// 0xf8ffa0 Functionf8ffa0
// CI hash: 0xf8ffa0 ?Functionf8ffa0@@YAX_N@Z
// 0xfd6600 Functionfd6600
// CI hash: 0xfd6600 ?Functionfd6600@@YAHXZ
// 0x1388ea0 Function1388ea0
// CI hash: 0x1388ea0 ?Function1388ea0@@YAHXZ
// 0x1388eb0 Function1388eb0
// CI hash: 0x1388eb0 ?Function1388eb0@@YAHXZ
// 0x1475b50 Function1475b50
// CI hash: 0x1475b50 ?Function1475b50@@YAPEBDH@Z
// 0x1534100 Function1534100
// CI hash: 0x1534100 ?Function1534100@@YAX_N@Z
// 0x15c1d60 Function15c1d60
// CI hash: 0x15c1d60 ?Function15c1d60@@YAXP6AXXZ@Z
// 0x15c1dc0 Function15c1dc0
// CI hash: 0x15c1dc0 ?Function15c1dc0@@YAHXZ
// 0x15e3480 Function15e3480
// CI hash: 0x15e3480 ?Function15e3480@@YAHXZ
// Adapted bodies: none.
#include "FreeFunction_215ad0.h"

// Reads a global.
std::int32_t Function215ad0()
{
    return g_value2079d68;
}

// Reads a global.
std::int32_t Function60d730()
{
    return g_value20b5238;
}

// Reads a global.
std::int32_t Functionebb3a0()
{
    return g_value33018c0;
}

// The number of job workers.
std::uint32_t Functionebb720()
{
    return g_jobWorkerCount;
}

// Reads a global.
std::int32_t Functionfd6600()
{
    return g_value20cf6f0;
}

// Reads a global.
std::int32_t Function1388ea0()
{
    return g_value33598cc;
}

// Reads a global.
std::int32_t Function1388eb0()
{
    return g_value33598c8;
}

// Reads a global.
std::int32_t Function15c1dc0()
{
    return g_value369aca8;
}

// Reads a global.
std::int32_t Function15e3480()
{
    return g_value369aff0;
}

// Sets a global pointer.
void Functionac22c0(void* a_value)
{
    g_value325bb78 = a_value;
}

// Sets a global pointer.
void Functionb3b220(void* a_value)
{
    g_value3261328 = a_value;
}

// Sets a global pointer.
void Functionebb700(void* a_value)
{
    g_value3301890 = a_value;
}

// Sets a global pointer.
void Functionebb710(void* a_value)
{
    g_value3301898 = a_value;
}

// Sets a global pointer.
void Functionebfde0(void* a_value)
{
    g_value331a808 = a_value;
}

// Sets the callback that Function15c1ca0 calls.
void Function15c1d60(Callback15c1ca0 a_value)
{
    g_callback369ae98 = a_value;
}

// Sets a global switch.
void Functionc7d640(bool a_value)
{
    g_value20c8c00 = a_value;
}

// Sets a global switch.
void Functioncee6f0(bool a_value)
{
    g_value327571c = a_value;
}

// Sets a global switch.
void Functioneae2d0(bool a_value)
{
    g_value3281320 = a_value;
}

// Sets a global switch.
void Functioneb45e0(bool a_value)
{
    g_value33016b0 = a_value;
}

// Sets a global switch.
void Functionebb810(bool a_value)
{
    g_value20ceaa4 = a_value;
}

// Sets a global switch.
void Functionf8ffa0(bool a_value)
{
    g_value331f048 = a_value;
}

// Sets a global switch.
void Function1534100(bool a_value)
{
    g_value3436004 = a_value;
}

// Looks an entry up in a table.
const char* Function443140(int a_index)
{
    return g_names_20b0e50[a_index];
}

// Looks an entry up in a table.
const char* Function533d90(int a_index)
{
    return g_table20b3ae0[a_index];
}

// Looks an entry up in a table.
const char* Function6eb4c0(int a_index)
{
    return g_table20b6ed0[a_index];
}

// Looks an entry up in a table.
const char* Functionc5aa40(int a_index)
{
    return g_table20c8ae0[a_index];
}

// Looks an entry up in a table.
const char* Functiond77cf0(int a_index)
{
    return g_table20cd8a0[a_index];
}

// Looks an entry up in a table.
const char* Functionecf920(int a_index)
{
    return g_table20cece0[a_index];
}

// Looks an entry up in a table.
const char* Function1475b50(int a_index)
{
    return g_table20d63b0[a_index];
}
