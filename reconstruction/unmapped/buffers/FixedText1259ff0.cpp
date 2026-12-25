// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the headers NullCheckedLogForwarders.h and GuardedLogEmitters1.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1259ff0 FixedText1259ff0::Append
// CI hash: 0x1259ff0 ?Append@?$FixedText1259ff0@$0JP@UParts1259ff0@@@@QEAAXPEBD_K@Z
// 0x12faf40 FixedText1259ff0::Append
// CI hash: 0x12faf40 ?Append@?$FixedText1259ff0@$0PP@UParts12faf40@@@@QEAAXPEBD_K@Z
// 0x12fb380 FixedText1259ff0::Append
// CI hash: 0x12fb380 ?Append@?$FixedText1259ff0@$0HPP@UParts12fb380@@@@QEAAXPEBD_K@Z
// 0x1303900 FixedText1259ff0::FixedText1259ff0
// CI hash: 0x1303900 ??0?$FixedText1259ff0@$0PJ@UNoParts@@@@QEAA@PEBDZZ
// 0x1355310 FixedText1259ff0::FixedText1259ff0
// CI hash: 0x1355310 ??0?$FixedText1259ff0@$0BP@UNoParts@@@@QEAA@PEBDZZ
// 0x135e260 FixedText1259ff0::FixedText1259ff0
// CI hash: 0x135e260 ??0?$FixedText1259ff0@$0DPP@UNoParts@@@@QEAA@PEBDZZ
// 0x1360b50 FixedText1259ff0::FixedText1259ff0
// CI hash: 0x1360b50 ??0?$FixedText1259ff0@$0GD@UNoParts@@@@QEAA@PEBDZZ
// 0x13d3670 FixedText1259ff0::FixedText1259ff0
// CI hash: 0x13d3670 ??0?$FixedText1259ff0@$0P@UNoParts@@@@QEAA@PEBDZZ
// Parts1259ff0, Parts12faf40, Parts12fb380, NoParts, CheckRoom, Copier: GUESS(low) STANDIN; named after addresses
// Adapted bodies: none.
#include "FixedText1259ff0.h"

#include "../wrappers/GuardedLogEmitters1.h"
#include "CheckedCopy125ab80.h"
#include "CheckedCopy12ffbe0.h"

// The helpers of each text type, named after the address of its append method.
struct Parts1259ff0
{
    using Copier = CheckedCopy125ab80;
    static void CheckRoom(void* a_text, bool a_fits, const char* a_message) { GuardedLogEmitters1::Wrap125a4a0(a_text, a_fits, a_message); }
};

struct Parts12faf40
{
    using Copier = CheckedCopy12ffbe0;
    static void CheckRoom(void* a_text, bool a_fits, const char* a_message) { GuardedLogEmitters1::Wrap125a220(a_text, a_fits, a_message); }
};

struct Parts12fb380
{
    using Copier = CheckedCopy12ffbe0;
    static void CheckRoom(void* a_text, bool a_fits, const char* a_message) { GuardedLogEmitters1::Wrap125a420(a_text, a_fits, a_message); }
};

// For text types of which only the constructor is known; it uses no helper.
struct NoParts;

template void FixedText1259ff0<0x9f, Parts1259ff0>::Append(const char*, std::size_t);
template void FixedText1259ff0<0xff, Parts12faf40>::Append(const char*, std::size_t);
template void FixedText1259ff0<0x7ff, Parts12fb380>::Append(const char*, std::size_t);
template FixedText1259ff0<0xf9, NoParts>::FixedText1259ff0(const char*, ...);
template FixedText1259ff0<0x1f, NoParts>::FixedText1259ff0(const char*, ...);
template FixedText1259ff0<0x3ff, NoParts>::FixedText1259ff0(const char*, ...);
template FixedText1259ff0<0x63, NoParts>::FixedText1259ff0(const char*, ...);
template FixedText1259ff0<0xf, NoParts>::FixedText1259ff0(const char*, ...);
