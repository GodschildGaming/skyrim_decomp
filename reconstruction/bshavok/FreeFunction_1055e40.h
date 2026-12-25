// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its RTTI; sibling-build symbol names and sibling sources through the included headers).
// Code origin: written from the pinned image listing; the copy helpers follow bshavok/bhkRigidBody_10572a0.cpp, whose version reader has the same six conversions in line.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConvertCinfo, a_info, a_old: GUESS(low); probably the assignment operators of bhkRigidBodyCinfo, which the merged bhkRigidBody.h does not declare
// Old, OldMotionNumber, kOldFirstExtraMotion, kOldSecondExtraMotion, kOldDeactivationOn, CopyBodyState, CopyMaterialAndLimits, CopyFilterAndShape, ConvertOldMotionType, CopyOldMotionSettings, CopyMotionSettings, ConvertSince59, a_body, a_type, type: GUESS(low); as the merged bhkRigidBody_10572a0.cpp names them
// bhkRigidBodyCinfo, HavokBodySettings, BodyMotionType, ContactResponse, SolverSetting, CollisionQuality, CopyVector: from bshavok/bhkRigidBody.h, labelled there
// bhkRigidBodyCinfoBefore35, bhkRigidBodyCinfoBefore37, bhkRigidBodyCinfoBefore59, bhkRigidBodyCinfoBefore61, bhkRigidBodyCinfoBefore77, bhkRigidBodyCinfoUpto100: from bshavok/bhkRigidBody_10572a0.h, labelled there
#pragma once

#include "bhkRigidBody_10572a0.h"

// Each of these brings a settings record from an older file format to the current one and returns the current record.
bhkRigidBodyCinfo& ConvertCinfo(bhkRigidBodyCinfo& a_info, const bhkRigidBodyCinfoBefore35& a_old);  // compared: 0x1055e40
bhkRigidBodyCinfo& ConvertCinfo(bhkRigidBodyCinfo& a_info, const bhkRigidBodyCinfoBefore37& a_old);  // compared: 0x1055f80
bhkRigidBodyCinfo& ConvertCinfo(bhkRigidBodyCinfo& a_info, const bhkRigidBodyCinfoBefore59& a_old);  // compared: 0x10560c0
bhkRigidBodyCinfo& ConvertCinfo(bhkRigidBodyCinfo& a_info, const bhkRigidBodyCinfoBefore61& a_old);  // compared: 0x1056210
bhkRigidBodyCinfo& ConvertCinfo(bhkRigidBodyCinfo& a_info, const bhkRigidBodyCinfoBefore77& a_old);  // compared: 0x1056350
bhkRigidBodyCinfo& ConvertCinfo(bhkRigidBodyCinfo& a_info, const bhkRigidBodyCinfoUpto100& a_old);   // compared: 0x1056490
