// Source exposure: mixed (binary-analysis, community headers, sibling symbol data, sibling game-code names, CrashLogger PDB names).
// Code origin: original reconstruction; SendEvent comes from BSTEventSource.h and the array append from bscore/BSTArray_3aa130.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// BSTEventSource, BSTEventSource::SendEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSource::SendEvent: CRASHLOGGER_PDB(59818@2026.10.24); lists 0x76b190 as an instantiation of this method
// 0x2fa4b0 BSTEventSource<Event_2fa4b0>::SendEvent
// CI hash: 0x2fa4b0 ?SendEvent@?$BSTEventSource@UEvent_2fa4b0@@@@QEAAXPEBUEvent_2fa4b0@@@Z
// 0x62f290 BSTEventSource<Event_62f290>::SendEvent
// CI hash: 0x62f290 ?SendEvent@?$BSTEventSource@UEvent_62f290@@@@QEAAXPEBUEvent_62f290@@@Z
// 0x644ca0 BSTEventSource<Event_644ca0>::SendEvent
// CI hash: 0x644ca0 ?SendEvent@?$BSTEventSource@UEvent_644ca0@@@@QEAAXPEBUEvent_644ca0@@@Z
// 0x6beb50 BSTEventSource<Event_6beb50>::SendEvent
// CI hash: 0x6beb50 ?SendEvent@?$BSTEventSource@UEvent_6beb50@@@@QEAAXPEBUEvent_6beb50@@@Z
// 0x76b190 BSTEventSource<Event_76b190>::SendEvent
// CI hash: 0x76b190 ?SendEvent@?$BSTEventSource@UEvent_76b190@@@@QEAAXPEBUEvent_76b190@@@Z
// 0x76b430 BSTEventSource<Event_76b430>::SendEvent
// CI hash: 0x76b430 ?SendEvent@?$BSTEventSource@UEvent_76b430@@@@QEAAXPEBUEvent_76b430@@@Z
// 0x76d890 BSTEventSource<Event_76d890>::SendEvent
// CI hash: 0x76d890 ?SendEvent@?$BSTEventSource@UEvent_76d890@@@@QEAAXPEBUEvent_76d890@@@Z
// 0x7e11c0 BSTEventSource<Event_7e11c0>::SendEvent
// CI hash: 0x7e11c0 ?SendEvent@?$BSTEventSource@UEvent_7e11c0@@@@QEAAXPEBUEvent_7e11c0@@@Z
// 0xbda400 BSTEventSource<Event_bda400>::SendEvent
// CI hash: 0xbda400 ?SendEvent@?$BSTEventSource@UEvent_bda400@@@@QEAAXPEBUEvent_bda400@@@Z
// 0xcfa650 BSTEventSource<Event_cfa650>::SendEvent
// CI hash: 0xcfa650 ?SendEvent@?$BSTEventSource@UEvent_cfa650@@@@QEAAXPEBUEvent_cfa650@@@Z
// 0xcfa8f0 BSTEventSource<Event_cfa8f0>::SendEvent
// CI hash: 0xcfa8f0 ?SendEvent@?$BSTEventSource@UEvent_cfa8f0@@@@QEAAXPEBUEvent_cfa8f0@@@Z
// 0xd03100 BSTEventSource<Event_d03100>::SendEvent
// CI hash: 0xd03100 ?SendEvent@?$BSTEventSource@UEvent_d03100@@@@QEAAXPEBUEvent_d03100@@@Z
// 0xfc5470 BSTEventSource<Event_fc5470>::SendEvent
// CI hash: 0xfc5470 ?SendEvent@?$BSTEventSource@UEvent_fc5470@@@@QEAAXPEBUEvent_fc5470@@@Z
// 0x116cf60 BSTEventSource<Event_116cf60>::SendEvent
// CI hash: 0x116cf60 ?SendEvent@?$BSTEventSource@UEvent_116cf60@@@@QEAAXPEBUEvent_116cf60@@@Z
// 0x116d200 BSTEventSource<Event_116d200>::SendEvent
// CI hash: 0x116d200 ?SendEvent@?$BSTEventSource@UEvent_116d200@@@@QEAAXPEBUEvent_116d200@@@Z
// 0x116d4a0 BSTEventSource<Event_116d4a0>::SendEvent
// CI hash: 0x116d4a0 ?SendEvent@?$BSTEventSource@UEvent_116d4a0@@@@QEAAXPEBUEvent_116d4a0@@@Z
// 0x149b770 BSTEventSource<Event_149b770>::SendEvent
// CI hash: 0x149b770 ?SendEvent@?$BSTEventSource@UEvent_149b770@@@@QEAAXPEBUEvent_149b770@@@Z
// Adapted bodies: none.

#include "EventSourceSendInl_02.h"

// The event sources whose SendEvent has the array append inlined.
template void BSTEventSource<Event_2fa4b0>::SendEvent(const Event_2fa4b0*);
template void BSTEventSource<Event_62f290>::SendEvent(const Event_62f290*);
template void BSTEventSource<Event_644ca0>::SendEvent(const Event_644ca0*);
template void BSTEventSource<Event_6beb50>::SendEvent(const Event_6beb50*);
template void BSTEventSource<Event_76b190>::SendEvent(const Event_76b190*);
template void BSTEventSource<Event_76b430>::SendEvent(const Event_76b430*);
template void BSTEventSource<Event_76d890>::SendEvent(const Event_76d890*);
template void BSTEventSource<Event_7e11c0>::SendEvent(const Event_7e11c0*);
template void BSTEventSource<Event_bda400>::SendEvent(const Event_bda400*);
template void BSTEventSource<Event_cfa650>::SendEvent(const Event_cfa650*);
template void BSTEventSource<Event_cfa8f0>::SendEvent(const Event_cfa8f0*);
template void BSTEventSource<Event_d03100>::SendEvent(const Event_d03100*);
template void BSTEventSource<Event_fc5470>::SendEvent(const Event_fc5470*);
template void BSTEventSource<Event_116cf60>::SendEvent(const Event_116cf60*);
template void BSTEventSource<Event_116d200>::SendEvent(const Event_116d200*);
template void BSTEventSource<Event_116d4a0>::SendEvent(const Event_116d4a0*);
template void BSTEventSource<Event_149b770>::SendEvent(const Event_149b770*);
