// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd80600 LockedValued80600::Get
// CI hash: 0xd80600 ?Get@LockedValued80600@@QEAAIXZ
// 0xde9f00 LockedValuede9f00::Get
// CI hash: 0xde9f00 ?Get@LockedValuede9f00@@QEAAIXZ
// 0xde9f40 LockedValuede9f40::Get
// CI hash: 0xde9f40 ?Get@LockedValuede9f40@@QEAAIXZ
// 0xdea630 LockedValuedea630::Get
// CI hash: 0xdea630 ?Get@LockedValuedea630@@QEAAIXZ
// 0xdea670 LockedValuedea670::Get
// CI hash: 0xdea670 ?Get@LockedValuedea670@@QEAAIXZ
// Adapted bodies: none.
#include "LockedValued80600.h"

// Reads the value under the lock.
std::uint32_t LockedValued80600::Get()
{
    LockScope scope(lock);
    return value;
}

// Reads the value under the lock.
std::uint32_t LockedValuede9f00::Get()
{
    LockScope scope(lock);
    return value;
}

// Reads the value under the lock.
std::uint32_t LockedValuede9f40::Get()
{
    LockScope scope(lock);
    return value;
}

// Reads the value under the lock.
std::uint32_t LockedValuedea630::Get()
{
    LockScope scope(lock);
    return value;
}

// Reads the value under the lock.
std::uint32_t LockedValuedea670::Get()
{
    LockScope scope(lock);
    return value;
}
