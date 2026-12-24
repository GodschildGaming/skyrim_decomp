// Source exposure: mixed (community headers; CrashLogger PDB names, none taken; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x152e60 BSResource::EntryDBBase<Traits152e60>::OpenStream
// CI hash: 0x152e60 ?OpenStream@?$EntryDBBase@UTraits152e60@@@BSResource@@QEAA?AW4ErrorCode@2@PEAV?$Entry@UTraits152e60@@@2@PEBDPEAVLocation@2@AEAV?$BSTSmartPointer@VStream@BSResource@@@@@Z
// 0x42ded0 BSResource::EntryDBBase<Traits42ded0>::OpenStream
// CI hash: 0x42ded0 ?OpenStream@?$EntryDBBase@UTraits42ded0@@@BSResource@@QEAA?AW4ErrorCode@2@PEAV?$Entry@UTraits42ded0@@@2@PEBDPEAVLocation@2@AEAV?$BSTSmartPointer@VStream@BSResource@@@@@Z
// 0x42e280 BSResource::EntryDBBase<Traits42e280>::OpenStream
// CI hash: 0x42e280 ?OpenStream@?$EntryDBBase@UTraits42e280@@@BSResource@@QEAA?AW4ErrorCode@2@PEAV?$Entry@UTraits42e280@@@2@PEBDPEAVLocation@2@AEAV?$BSTSmartPointer@VStream@BSResource@@@@@Z
// 0x508cc0 BSResource::EntryDBBase<Traits508cc0>::OpenStream
// CI hash: 0x508cc0 ?OpenStream@?$EntryDBBase@UTraits508cc0@@@BSResource@@QEAA?AW4ErrorCode@2@PEAV?$Entry@UTraits508cc0@@@2@PEBDPEAVLocation@2@AEAV?$BSTSmartPointer@VStream@BSResource@@@@@Z
// 0x509070 BSResource::EntryDBBase<Traits509070>::OpenStream
// CI hash: 0x509070 ?OpenStream@?$EntryDBBase@UTraits509070@@@BSResource@@QEAA?AW4ErrorCode@2@PEAV?$Entry@UTraits509070@@@2@PEBDPEAVLocation@2@AEAV?$BSTSmartPointer@VStream@BSResource@@@@@Z
// 0x50e830 BSResource::EntryDBBase<Traits50e830>::OpenStream
// CI hash: 0x50e830 ?OpenStream@?$EntryDBBase@UTraits50e830@@@BSResource@@QEAA?AW4ErrorCode@2@PEAV?$Entry@UTraits50e830@@@2@PEBDPEAVLocation@2@AEAV?$BSTSmartPointer@VStream@BSResource@@@@@Z
// 0x5144f0 BSResource::EntryDBBase<Traits5144f0>::OpenStream
// CI hash: 0x5144f0 ?OpenStream@?$EntryDBBase@UTraits5144f0@@@BSResource@@QEAA?AW4ErrorCode@2@PEAV?$Entry@UTraits5144f0@@@2@PEBDPEAVLocation@2@AEAV?$BSTSmartPointer@VStream@BSResource@@@@@Z
// 0x5471e0 BSResource::EntryDBBase<Traits5471e0>::OpenStream
// CI hash: 0x5471e0 ?OpenStream@?$EntryDBBase@UTraits5471e0@@@BSResource@@QEAA?AW4ErrorCode@2@PEAV?$Entry@UTraits5471e0@@@2@PEBDPEAVLocation@2@AEAV?$BSTSmartPointer@VStream@BSResource@@@@@Z
// Adapted bodies: none in this file; see EntryDBBase_20bd20.h.
#include "EntryDBBase_152e60.h"

// The databases that open a stream this way.
template BSResource::ErrorCode BSResource::EntryDBBase<Traits152e60>::OpenStream(BSResource::Entry<Traits152e60>*, const char*, BSResource::Location*, BSResource::StreamPtr&);
template BSResource::ErrorCode BSResource::EntryDBBase<Traits42ded0>::OpenStream(BSResource::Entry<Traits42ded0>*, const char*, BSResource::Location*, BSResource::StreamPtr&);
template BSResource::ErrorCode BSResource::EntryDBBase<Traits42e280>::OpenStream(BSResource::Entry<Traits42e280>*, const char*, BSResource::Location*, BSResource::StreamPtr&);
template BSResource::ErrorCode BSResource::EntryDBBase<Traits508cc0>::OpenStream(BSResource::Entry<Traits508cc0>*, const char*, BSResource::Location*, BSResource::StreamPtr&);
template BSResource::ErrorCode BSResource::EntryDBBase<Traits509070>::OpenStream(BSResource::Entry<Traits509070>*, const char*, BSResource::Location*, BSResource::StreamPtr&);
template BSResource::ErrorCode BSResource::EntryDBBase<Traits50e830>::OpenStream(BSResource::Entry<Traits50e830>*, const char*, BSResource::Location*, BSResource::StreamPtr&);
template BSResource::ErrorCode BSResource::EntryDBBase<Traits5144f0>::OpenStream(BSResource::Entry<Traits5144f0>*, const char*, BSResource::Location*, BSResource::StreamPtr&);
template BSResource::ErrorCode BSResource::EntryDBBase<Traits5471e0>::OpenStream(BSResource::Entry<Traits5471e0>*, const char*, BSResource::Location*, BSResource::StreamPtr&);
