// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0x19d810 StaticSingleton::Op19d810
// CI hash: 0x19d810 ?Op19d810@StaticSingleton@@SAPEAUSingle_19d810@@XZ
// 0x1ea850 StaticSingleton::Op1ea850
// CI hash: 0x1ea850 ?Op1ea850@StaticSingleton@@SAPEAUSingle_1ea850@@XZ
// 0x4d45c0 StaticSingleton::Op4d45c0
// CI hash: 0x4d45c0 ?Op4d45c0@StaticSingleton@@SAPEAUSingle_4d45c0@@XZ
// 0x178dcb0 s_inst
// CI hash: 0x178dcb0 ??__Fs_inst@?1??Op4d45c0@StaticSingleton@@SAPEAUSingle_4d45c0@@XZ@YAXXZ
// 0xed2f00 StaticSingleton::Oped2f00
// CI hash: 0xed2f00 ?Oped2f00@StaticSingleton@@SAPEAUSingle_ed2f00@@XZ
// 0x15999d0 StaticSingleton::Op15999d0
// CI hash: 0x15999d0 ?Op15999d0@StaticSingleton@@SAPEAUSingle_15999d0@@XZ
// 0x17c7350 s_inst
// CI hash: 0x17c7350 ??__Fs_inst@?1??Op15999d0@StaticSingleton@@SAPEAUSingle_15999d0@@XZ@YAXXZ
// 0x159a840 StaticSingleton::Op159a840
// CI hash: 0x159a840 ?Op159a840@StaticSingleton@@SAPEAUSingle_159a840@@XZ
// 0x17c7430 s_inst
// CI hash: 0x17c7430 ??__Fs_inst@?1??Op159a840@StaticSingleton@@SAPEAUSingle_159a840@@XZ@YAXXZ
// 0x159daf0 StaticSingleton::Op159daf0
// CI hash: 0x159daf0 ?Op159daf0@StaticSingleton@@SAPEAUSingle_159daf0@@XZ
// 0x17c7460 s_inst
// CI hash: 0x17c7460 ??__Fs_inst@?1??Op159daf0@StaticSingleton@@SAPEAUSingle_159daf0@@XZ@YAXXZ
// 0x159dfc0 StaticSingleton::Op159dfc0
// CI hash: 0x159dfc0 ?Op159dfc0@StaticSingleton@@SAPEAUSingle_159dfc0@@XZ
// 0x17c7490 s_inst
// CI hash: 0x17c7490 ??__Fs_inst@?1??Op159dfc0@StaticSingleton@@SAPEAUSingle_159dfc0@@XZ@YAXXZ
// 0x159edf0 StaticSingleton::Op159edf0
// CI hash: 0x159edf0 ?Op159edf0@StaticSingleton@@SAPEAUSingle_159edf0@@XZ
// 0x17c74a0 s_inst
// CI hash: 0x17c74a0 ??__Fs_inst@?1??Op159edf0@StaticSingleton@@SAPEAUSingle_159edf0@@XZ@YAXXZ
// 0x159efb0 StaticSingleton::Op159efb0
// CI hash: 0x159efb0 ?Op159efb0@StaticSingleton@@SAPEAUSingle_159efb0@@XZ
// 0x17c74b0 s_inst
// CI hash: 0x17c74b0 ??__Fs_inst@?1??Op159efb0@StaticSingleton@@SAPEAUSingle_159efb0@@XZ@YAXXZ
#include "StaticSingleton.h"

// Return lazily initialized function-local singleton.
Single_19d810* StaticSingleton::Op19d810()
{
    static Single_19d810 s_inst;
    return &s_inst;
}

// Return lazily initialized function-local singleton.
Single_1ea850* StaticSingleton::Op1ea850()
{
    static Single_1ea850 s_inst;
    return &s_inst;
}

// Return lazily initialized function-local singleton.
Single_4d45c0* StaticSingleton::Op4d45c0()
{
    static Single_4d45c0 s_inst;
    return &s_inst;
}

// Return lazily initialized function-local singleton.
Single_ed2f00* StaticSingleton::Oped2f00()
{
    static Single_ed2f00 s_inst;
    return &s_inst;
}

// Return lazily initialized function-local singleton.
Single_15999d0* StaticSingleton::Op15999d0()
{
    static Single_15999d0 s_inst;
    return &s_inst;
}

// Return lazily initialized function-local singleton.
Single_159a840* StaticSingleton::Op159a840()
{
    static Single_159a840 s_inst;
    return &s_inst;
}

// Return lazily initialized function-local singleton.
Single_159daf0* StaticSingleton::Op159daf0()
{
    static Single_159daf0 s_inst;
    return &s_inst;
}

// Return lazily initialized function-local singleton.
Single_159dfc0* StaticSingleton::Op159dfc0()
{
    static Single_159dfc0 s_inst;
    return &s_inst;
}

// Return lazily initialized function-local singleton.
Single_159edf0* StaticSingleton::Op159edf0()
{
    static Single_159edf0 s_inst;
    return &s_inst;
}

// Return lazily initialized function-local singleton.
Single_159efb0* StaticSingleton::Op159efb0()
{
    static Single_159efb0 s_inst;
    return &s_inst;
}

