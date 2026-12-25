// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the headers NullCheckedLogForwarders.h and GuardedLogEmitters2.h to GuardedLogEmitters4.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12ddef0 InlineWideText12ddcc0::Append
// CI hash: 0x12ddef0 ?Append@?$InlineWideText12ddcc0@$0PMP@UParts12ddef0@@@@QEAAXPEB_W_K@Z
// 0x1384710 InlineWideText12ddcc0::Append
// CI hash: 0x1384710 ?Append@?$InlineWideText12ddcc0@$0PP@UParts1384710@@@@QEAAXPEB_W_K@Z
// 0x13d50f0 InlineWideText12ddcc0::Append
// CI hash: 0x13d50f0 ?Append@?$InlineWideText12ddcc0@$0HMP@UParts13d50f0@@@@QEAAXPEB_W_K@Z
// 0x141dc00 InlineWideText12ddcc0::Append
// CI hash: 0x141dc00 ?Append@?$InlineWideText12ddcc0@$0DPP@UParts141dc00@@@@QEAAXPEB_W_K@Z
// 0x12ddcc0 InlineWideText12ddcc0::Append
// CI hash: 0x12ddcc0 ?Append@?$InlineWideText12ddcc0@$0CP@UParts12ddcc0@@@@QEAAXPEB_W_K@Z
// 0x1464260 InlineWideText12ddcc0::Append
// CI hash: 0x1464260 ?Append@?$InlineWideText12ddcc0@$0HP@UParts1464260@@@@QEAAXPEB_W_K@Z
// 0x147a210 InlineWideText12ddcc0::Append
// CI hash: 0x147a210 ?Append@?$InlineWideText12ddcc0@$0DP@UParts147a210@@@@QEAAXPEB_W_K@Z
// Parts12ddef0, Parts1384710, Parts13d50f0, Parts141dc00, Parts12ddcc0, Parts1464260, Parts147a210, CheckRoom, Copier: GUESS(low) STANDIN; named after addresses
// Adapted bodies: none.
#include "InlineWideText12ddcc0.h"

#include "../wrappers/GuardedLogEmitters2.h"
#include "../wrappers/GuardedLogEmitters3.h"
#include "../wrappers/GuardedLogEmitters4.h"
#include "CheckedCopy12ea6b0.h"
#include "CheckedCopy1385490.h"
#include "CheckedCopy13d7490.h"
#include "CheckedCopy1421070.h"
#include "CheckedCopy146e6c0.h"
#include "CheckedCopy147c460.h"

// The helpers of each text type, named after the address of its append method.
struct Parts12ddef0
{
    using Copier = CheckedCopy12ea6b0;
    static void CheckRoom(void* a_text, bool a_fits, const char* a_message) { GuardedLogEmitters2::Wrap12de230(a_text, a_fits, a_message); }
};

struct Parts1384710
{
    using Copier = CheckedCopy1385490;
    static void CheckRoom(void* a_text, bool a_fits, const char* a_message) { GuardedLogEmitters3::Wrap1384950(a_text, a_fits, a_message); }
};

struct Parts13d50f0
{
    using Copier = CheckedCopy13d7490;
    static void CheckRoom(void* a_text, bool a_fits, const char* a_message) { GuardedLogEmitters3::Wrap13d5890(a_text, a_fits, a_message); }
};

struct Parts141dc00
{
    using Copier = CheckedCopy1421070;
    static void CheckRoom(void* a_text, bool a_fits, const char* a_message) { GuardedLogEmitters4::Wrap141e090(a_text, a_fits, a_message); }
};

struct Parts12ddcc0
{
    using Copier = CheckedCopy12ea6b0;
    static void CheckRoom(void* a_text, bool a_fits, const char* a_message) { GuardedLogEmitters2::Wrap12de1b0(a_text, a_fits, a_message); }
};

struct Parts1464260
{
    using Copier = CheckedCopy146e6c0;
    static void CheckRoom(void* a_text, bool a_fits, const char* a_message) { GuardedLogEmitters4::Wrap1464710(a_text, a_fits, a_message); }
};

struct Parts147a210
{
    using Copier = CheckedCopy147c460;
    static void CheckRoom(void* a_text, bool a_fits, const char* a_message) { GuardedLogEmitters4::Wrap147a440(a_text, a_fits, a_message); }
};

// One copy for each text type.
template void InlineWideText12ddcc0<0xfcf, Parts12ddef0>::Append(const wchar_t*, std::size_t);
template void InlineWideText12ddcc0<0xff, Parts1384710>::Append(const wchar_t*, std::size_t);
template void InlineWideText12ddcc0<0x7cf, Parts13d50f0>::Append(const wchar_t*, std::size_t);
template void InlineWideText12ddcc0<0x3ff, Parts141dc00>::Append(const wchar_t*, std::size_t);
template void InlineWideText12ddcc0<0x2f, Parts12ddcc0>::Append(const wchar_t*, std::size_t);
template void InlineWideText12ddcc0<0x7f, Parts1464260>::Append(const wchar_t*, std::size_t);
template void InlineWideText12ddcc0<0x3f, Parts147a210>::Append(const wchar_t*, std::size_t);
