// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x130e0f0 StoredCall130e0f0::Invoke
// CI hash: 0x130e0f0 ?Invoke@StoredCall130e0f0@@QEAA?AUHandle@@XZ
// 0x1339b70 StoredCall1339b70::Invoke
// CI hash: 0x1339b70 ?Invoke@StoredCall1339b70@@QEAA?AUHandle@@XZ
// 0x13a9e30 StoredCall13a9e30::Invoke
// CI hash: 0x13a9e30 ?Invoke@StoredCall13a9e30@@QEAA?AUHandle@@XZ
// 0x147a590 StoredCall147a590::Invoke
// CI hash: 0x147a590 ?Invoke@StoredCall147a590@@QEAA?AUHandle@@XZ
// 0x14830f0 StoredCall14830f0::Invoke
// CI hash: 0x14830f0 ?Invoke@StoredCall14830f0@@QEAA?AUHandle@@XZ
// Adapted bodies: none.
#include "StoredCall130e0f0.h"

// Makes the call with a copy of the stored arguments.
Handle StoredCall130e0f0::Invoke()
{
    CallArguments copy = arguments;
    return Start130b8e0(copy);
}

// Makes the call with a copy of the stored arguments.
Handle StoredCall1339b70::Invoke()
{
    CallArguments copy = arguments;
    return Start1332df0(copy);
}

// Makes the call with a copy of the stored arguments.
Handle StoredCall13a9e30::Invoke()
{
    CallArguments copy = arguments;
    return Start13a7090(copy);
}

// Makes the call with a copy of the stored arguments.
Handle StoredCall147a590::Invoke()
{
    CallArguments copy = arguments;
    return Start1479080(copy);
}

// Makes the call with a copy of the stored arguments.
Handle StoredCall14830f0::Invoke()
{
    CallArguments copy = arguments;
    return Start147e520(copy);
}
