// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; names from the address library; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the classes are the template arguments of the image's node classes, with the members their nodes' bodies use; the bodies are written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_9_f4_mbstarray.cpp:35 resembles BSPointerHandle::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14009bfa0.cpp:539 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140375120.cpp:301 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140870000_7_f4.cpp:196 resembles CombatBehaviorDynamicSelector::CombatBehaviorDynamicSelector (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141130000_f_o2.cpp:729 resembles CombatBehaviorHide::CombatBehaviorHide (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSFixedString, CombatBlackboardFlag, Actor, CombatGroup, CombatInventory, CombatState, CombatController, CombatAimController, PRIORITY, AITimeStamp, CombatBehaviorContextCloseMovement, CombatBehaviorAdvance, CombatBehaviorReposition, CombatBehaviorFlank, CombatBehaviorChase, CombatBehaviorBackoff, CombatBehaviorCircle, CombatBehaviorCheckUnreachableTarget, CombatBehaviorMaintainOptimalRange, CombatBehaviorFallback, CombatBehaviorFallbackToRanged, CombatBehaviorOrbit, CombatBehaviorFlankDistant, CombatBehaviorReturnToCombatArea, CombatBehaviorStalk, CombatBehaviorFleeToCover, CombatBehaviorGroundAttack, CombatBehaviorHover, CombatBehaviorPerchAttack, CombatBehaviorAttackFromCover, CombatBehaviorFindCover, CombatBehaviorWaitBehindCover, CombatBehaviorAcquireResource, FLAG, CombatBehaviorContextDodgeThreat, CombatBehaviorContextFindAttackLocation, CombatBehaviorContextRanged, CombatBehaviorDisableAim, CombatBehaviorDodgeThreat, CombatBehaviorDynamicConditionalNode, CombatBehaviorDynamicSelector, CombatBehaviorEnableBlackboardFlag, CombatBehaviorEquipContext, CombatBehaviorFaceAngle, NextChildSelector: EXE_RTTI STANDIN; names from the run-time type names of the image's node classes, declared only as far as the bodies need
// WeightedRandomChildSelector, CombatBehaviorFallbackSelector, CombatBehaviorFlee, CombatBehaviorFollowPath, CombatBehaviorHide, CombatBehaviorIdle, CombatBehaviorLand, CombatBehaviorLandNearby, CombatBehaviorParallel, CombatBehaviorRangedAttack, CombatBehaviorRepeat, FLAGS, CombatBehaviorSequence, CombatBehaviorTrackTarget, CombatBehaviorWatchTarget, RandomValueChildSelector: EXE_RTTI STANDIN; names from the run-time type names of the image's node classes, declared only as far as the bodies need
// BGSLoadGameBuffer, CombatObject, CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatBehaviorController, AITimer, CombatBehaviorController::GetCurrentCombatState, CombatBehaviorController::GetCurrentCombatInventory, CombatBehaviorController::GetCurrentCombatGroup, CombatBehaviorController::GetCurrentCombatController, CombatBehaviorController::GetCurrentAttacker, CombatBehaviorController::defaultThread, CombatBehaviorController::combatController, AITimeStamp::LoadGame, AITimeStamp::timeStamp, AITimer::SaveGame, AITimer::LoadGame, AITimer::aiTimer, AITimer::timer, BGSLoadGameBuffer::LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorSavedData::SaveGame, CombatBehaviorPathing::SaveGame, CombatBehaviorContextCloseMovement::SaveGame, CombatBehaviorAdvance::Exit, CombatBehaviorAdvance::Enter, CombatBehaviorAdvance::LoadGame, CombatBehaviorAdvance::SaveGame, CombatBehaviorReposition::Exit, CombatBehaviorReposition::Enter, CombatBehaviorReposition::LoadGame, CombatBehaviorReposition::SaveGame, CombatBehaviorFlank::Enter, CombatBehaviorFlank::LoadGame, CombatBehaviorFlank::SaveGame, CombatBehaviorFlank::Exit, CombatBehaviorChase::Enter, CombatBehaviorChase::LoadGame, CombatBehaviorChase::SaveGame, CombatBehaviorChase::Exit, CombatBehaviorBackoff::Enter, CombatBehaviorBackoff::LoadGame, CombatBehaviorBackoff::SaveGame, CombatBehaviorBackoff::Exit, CombatBehaviorCircle::Enter, CombatBehaviorCircle::LoadGame, CombatBehaviorCircle::SaveGame, CombatBehaviorCircle::Exit, CombatBehaviorCheckUnreachableTarget::Enter, CombatBehaviorCheckUnreachableTarget::LoadGame, CombatBehaviorCheckUnreachableTarget::SaveGame, CombatBehaviorCheckUnreachableTarget::Exit, CombatBehaviorMaintainOptimalRange::Enter, CombatBehaviorMaintainOptimalRange::LoadGame, CombatBehaviorMaintainOptimalRange::SaveGame, CombatBehaviorMaintainOptimalRange::Exit, CombatBehaviorFallback::Enter, CombatBehaviorFallback::LoadGame, CombatBehaviorFallback::SaveGame, CombatBehaviorFallback::Exit, CombatBehaviorFallbackToRanged::Enter: GUESS(low); named after the node slots that call them
// CombatBehaviorFallbackToRanged::LoadGame, CombatBehaviorFallbackToRanged::SaveGame, CombatBehaviorFallbackToRanged::Exit, CombatBehaviorOrbit::Enter, CombatBehaviorOrbit::LoadGame, CombatBehaviorOrbit::SaveGame, CombatBehaviorOrbit::Exit, CombatBehaviorFlankDistant::Enter, CombatBehaviorFlankDistant::LoadGame, CombatBehaviorFlankDistant::SaveGame, CombatBehaviorFlankDistant::Exit, CombatBehaviorReturnToCombatArea::Enter, CombatBehaviorReturnToCombatArea::LoadGame, CombatBehaviorReturnToCombatArea::SaveGame, CombatBehaviorReturnToCombatArea::Exit, CombatBehaviorStalk::Enter, CombatBehaviorStalk::LoadGame, CombatBehaviorStalk::SaveGame, CombatBehaviorStalk::Exit, CombatBehaviorFleeToCover::Enter, CombatBehaviorFleeToCover::LoadGame, CombatBehaviorFleeToCover::SaveGame, CombatBehaviorFleeToCover::Exit, CombatBehaviorGroundAttack::Enter, CombatBehaviorGroundAttack::LoadGame, CombatBehaviorGroundAttack::SaveGame, CombatBehaviorGroundAttack::Exit, CombatBehaviorHover::Enter, CombatBehaviorHover::LoadGame, CombatBehaviorHover::SaveGame, CombatBehaviorHover::Exit, CombatBehaviorPerchAttack::Enter, CombatBehaviorPerchAttack::LoadGame, CombatBehaviorPerchAttack::SaveGame, CombatBehaviorPerchAttack::Exit, CombatBehaviorAttackFromCover::Enter, CombatBehaviorAttackFromCover::LoadGame, CombatBehaviorAttackFromCover::SaveGame, CombatBehaviorAttackFromCover::Exit, CombatBehaviorFindCover::Enter: GUESS(low); named after the node slots that call them
// CombatBehaviorFindCover::LoadGame, CombatBehaviorFindCover::SaveGame, CombatBehaviorFindCover::Exit, CombatBehaviorWaitBehindCover::Enter, CombatBehaviorWaitBehindCover::LoadGame, CombatBehaviorWaitBehindCover::SaveGame, CombatBehaviorWaitBehindCover::Exit, CombatBehaviorAcquireResource::Enter, CombatBehaviorAcquireResource::SaveGame, CombatBehaviorAcquireResource::LoadGame, CombatBehaviorAcquireResource::Exit, CombatBehaviorContextDodgeThreat::SaveGame, CombatBehaviorContextFindAttackLocation::SaveGame, CombatBehaviorContextRanged::SaveGame, CombatCasterData::SaveGame, CombatBehaviorDisableAim::Enter: GUESS(low); named after the node slots that call them
// CombatBehaviorDisableAim::SaveGame, CombatBehaviorDisableAim::LoadGame, CombatBehaviorDisableAim::Exit, CombatBehaviorDodgeThreat::Enter, CombatBehaviorDodgeThreat::LoadGame, CombatBehaviorDodgeThreat::Exit, CombatBehaviorDodgeThreat::SaveGame, CombatBehaviorDynamicConditionalNode::Enter, CombatBehaviorDynamicConditionalNode::SaveGame, CombatBehaviorDynamicConditionalNode::LoadGame, CombatBehaviorDynamicConditionalNode::Exit, CombatBehaviorDynamicSelector::Enter, CombatBehaviorDynamicSelector::Exit, CombatBehaviorDynamicSelector::SaveGame, CombatBehaviorDynamicSelector::LoadGame, CombatBehaviorEnableBlackboardFlag::Enter, CombatBehaviorEnableBlackboardFlag::SaveGame, CombatBehaviorEnableBlackboardFlag::LoadGame, CombatBehaviorEnableBlackboardFlag::Exit, CombatBehaviorEquipContext::SaveGame, CombatBehaviorFaceAngle::Enter, CombatBehaviorFaceAngle::SaveGame, CombatBehaviorFaceAngle::LoadGame, CombatBehaviorFaceAngle::Exit, NextChildSelector::LoadGame, WeightedRandomChildSelector::LoadGame, CombatBehaviorFallbackSelector::Enter, CombatBehaviorFallbackSelector::LoadGame, CombatBehaviorFallbackSelector::Exit, CombatBehaviorFallbackSelector::SaveGame, CombatBehaviorFlee::Enter, CombatBehaviorFlee::LoadGame, CombatBehaviorFlee::SaveGame, CombatBehaviorFlee::Exit, CombatBehaviorFollowPath::Enter, CombatBehaviorFollowPath::SaveGame, CombatBehaviorFollowPath::LoadGame, CombatBehaviorFollowPath::Exit: GUESS(low); named after the node slots that call them
// CombatBehaviorHide::Exit, CombatBehaviorHide::Enter, CombatBehaviorHide::SaveGame, CombatBehaviorHide::LoadGame, CombatBehaviorIdle::Enter, CombatBehaviorIdle::SaveGame, CombatBehaviorIdle::LoadGame, CombatBehaviorIdle::Exit, CombatBehaviorLand::Enter, CombatBehaviorLand::LoadGame, CombatBehaviorLand::SaveGame, CombatBehaviorLand::Exit, CombatBehaviorLandNearby::Enter, CombatBehaviorLandNearby::Exit, CombatBehaviorParallel::Enter, CombatBehaviorParallel::SaveGame, CombatBehaviorParallel::LoadGame, CombatBehaviorParallel::Exit, CombatBehaviorRangedAttack::Exit, CombatBehaviorRangedAttack::Enter, CombatBehaviorRangedAttack::LoadGame, CombatBehaviorRangedAttack::SaveGame, CombatBehaviorRepeat::Enter, CombatBehaviorRepeat::SaveGame, CombatBehaviorRepeat::LoadGame, CombatBehaviorRepeat::Exit, CombatBehaviorSequence::Enter, CombatBehaviorSequence::SaveGame, CombatBehaviorSequence::LoadGame, CombatBehaviorSequence::Exit, CombatBehaviorTrackTarget::Enter: GUESS(low); named after the node slots that call them
// CombatBehaviorTrackTarget::SaveGame, CombatBehaviorTrackTarget::LoadGame, CombatBehaviorTrackTarget::Exit, CombatBehaviorWatchTarget::Enter, CombatBehaviorWatchTarget::SaveGame, CombatBehaviorWatchTarget::LoadGame, CombatBehaviorWatchTarget::Exit, RandomValueChildSelector::LoadGame: GUESS(low); named after the node slots that call them
// CombatPathing8d8da0, CombatBehaviorInstanceCount, CombatBehaviorSavedData, CombatBehaviorPathing, CombatMovement887d80, MagicCaster, CombatWeaponItem, CombatCasterData, Choice86ff90: GUESS(low)
// CombatController::Function561bf0, CombatBehaviorController::unk08, AITimer::AITimer, BGSLoadGameBuffer::LoadObject, BGSLoadGameBuffer::LoadValue, CombatPathing8d8da0::Function8d8da0, CombatPathing8d8da0::IsRunning, CombatPathing8d8da0::unk10, CombatBehaviorInstanceCount::CombatBehaviorInstanceCount, CombatBehaviorInstanceCount::~CombatBehaviorInstanceCount, CombatBehaviorInstanceCount::s_count, CombatBehaviorSavedData::data, CombatBehaviorPathing::Update, CombatBehaviorPathing::pathing, CombatMovement887d80::unk10, CombatMovement887d80::flags, CombatBehaviorContextCloseMovement::object00, CombatBehaviorContextCloseMovement::object08, CombatBehaviorAdvance::~CombatBehaviorAdvance, CombatBehaviorAdvance::Update, CombatBehaviorAdvance::object00, CombatBehaviorAdvance::object08, CombatBehaviorAdvance::object10, CombatBehaviorAdvance::object18, CombatBehaviorReposition::~CombatBehaviorReposition, CombatBehaviorReposition::Update, CombatBehaviorReposition::object00, CombatBehaviorReposition::object08, CombatBehaviorReposition::object10, CombatBehaviorReposition::object18, CombatBehaviorFlank::Update, CombatBehaviorFlank::object00, CombatBehaviorFlank::object08, CombatBehaviorFlank::object10, CombatBehaviorFlank::object18, CombatBehaviorChase::Update, CombatBehaviorChase::object00, CombatBehaviorChase::object08: GUESS(low); the offsets, sizes, order and constants are from the listing
// CombatBehaviorChase::object10, CombatBehaviorChase::object18, CombatBehaviorBackoff::Update, CombatBehaviorBackoff::object00, CombatBehaviorBackoff::timer08, CombatBehaviorCircle::Update, CombatBehaviorCircle::object00, CombatBehaviorCircle::timer08, CombatBehaviorCheckUnreachableTarget::Update, CombatBehaviorCheckUnreachableTarget::object00, CombatBehaviorCheckUnreachableTarget::timer08, CombatBehaviorMaintainOptimalRange::Update, CombatBehaviorMaintainOptimalRange::object00, CombatBehaviorMaintainOptimalRange::timer08, CombatBehaviorFallback::Update, CombatBehaviorFallback::object00, CombatBehaviorFallback::timer08, CombatBehaviorFallback::timer10, CombatBehaviorFallbackToRanged::Update, CombatBehaviorFallbackToRanged::object00, CombatBehaviorFallbackToRanged::timer08, CombatBehaviorOrbit::Update, CombatBehaviorOrbit::timer08, CombatBehaviorFlankDistant::Update, CombatBehaviorFlankDistant::object00, CombatBehaviorFlankDistant::object08, CombatBehaviorReturnToCombatArea::Update, CombatBehaviorReturnToCombatArea::object00, CombatBehaviorReturnToCombatArea::object08, CombatBehaviorStalk::Update, CombatBehaviorStalk::object00, CombatBehaviorStalk::timer08, CombatBehaviorStalk::object10, CombatBehaviorFleeToCover::Update, CombatBehaviorFleeToCover::object00, CombatBehaviorFleeToCover::object08, CombatBehaviorFleeToCover::object10, CombatBehaviorGroundAttack::Update: GUESS(low); the offsets, sizes, order and constants are from the listing
// CombatBehaviorGroundAttack::object00, CombatBehaviorGroundAttack::object08, CombatBehaviorGroundAttack::timer10, CombatBehaviorHover::Update, CombatBehaviorHover::object00, CombatBehaviorHover::object08, CombatBehaviorHover::timer10, CombatBehaviorPerchAttack::Update, CombatBehaviorPerchAttack::object00, CombatBehaviorPerchAttack::object08, CombatBehaviorPerchAttack::timer10, CombatBehaviorPerchAttack::timer18, CombatBehaviorAttackFromCover::Update, CombatBehaviorAttackFromCover::timer00, CombatBehaviorAttackFromCover::timer08, CombatBehaviorAttackFromCover::object10, CombatBehaviorFindCover::Update, CombatBehaviorFindCover::object00, CombatBehaviorFindCover::object08, CombatBehaviorFindCover::object10, CombatBehaviorFindCover::timer18, CombatBehaviorWaitBehindCover::Update, CombatBehaviorWaitBehindCover::object00, CombatBehaviorWaitBehindCover::object08, CombatBehaviorWaitBehindCover::timer10, CombatBehaviorAcquireResource::CombatBehaviorAcquireResource, CombatBehaviorAcquireResource::Update, CombatBehaviorAcquireResource::unk00, CombatBehaviorAcquireResource::count, CombatBehaviorAcquireResource::flags, CombatBehaviorAcquireResource::unk10: GUESS(low); the offsets, sizes, order and constants are from the listing
// MagicCaster::unk00, CombatBehaviorContextDodgeThreat::unk00, CombatWeaponItem::form, CombatBehaviorContextRanged::Function55dc90, CombatBehaviorContextRanged::weapon, CombatCasterData::~CombatCasterData, CombatBehaviorDisableAim::CombatBehaviorDisableAim, CombatBehaviorDisableAim::Update, CombatBehaviorDisableAim::unk00, CombatBehaviorDodgeThreat::CombatBehaviorDodgeThreat, CombatBehaviorDodgeThreat::Update: GUESS(low); the offsets, sizes, order and constants are from the listing
// CombatBehaviorDodgeThreat::object00, CombatBehaviorDodgeThreat::object10, CombatBehaviorDodgeThreat::object18, CombatBehaviorDodgeThreat::timer20, CombatBehaviorDodgeThreat::timer28, CombatBehaviorDynamicConditionalNode::CombatBehaviorDynamicConditionalNode, CombatBehaviorDynamicConditionalNode::Update, CombatBehaviorDynamicConditionalNode::pChildThread, CombatBehaviorDynamicConditionalNode::timerStart, CombatBehaviorDynamicConditionalNode::timerInterval, CombatBehaviorDynamicSelector::~CombatBehaviorDynamicSelector, CombatBehaviorDynamicSelector::Update, CombatBehaviorDynamicSelector::childThread, CombatBehaviorEnableBlackboardFlag::CombatBehaviorEnableBlackboardFlag, CombatBehaviorEnableBlackboardFlag::Update, CombatBehaviorEnableBlackboardFlag::flag, CombatBehaviorEquipContext::unk00, CombatBehaviorEquipContext::object08, CombatBehaviorEquipContext::unk10, CombatBehaviorFaceAngle::CombatBehaviorFaceAngle, CombatBehaviorFaceAngle::Update, CombatBehaviorFaceAngle::unk00, WeightedRandomChildSelector::WeightedRandomChildSelector, WeightedRandomChildSelector::unk00, WeightedRandomChildSelector::choice, CombatBehaviorFallbackSelector::CombatBehaviorFallbackSelector, CombatBehaviorFallbackSelector::Update, CombatBehaviorFallbackSelector::selector, CombatBehaviorFallbackSelector::child: GUESS(low); the offsets, sizes, order and constants are from the listing
// CombatBehaviorFlee::CombatBehaviorFlee, CombatBehaviorFlee::Update, CombatBehaviorFlee::object00, CombatBehaviorFlee::distance, CombatBehaviorFollowPath::CombatBehaviorFollowPath, CombatBehaviorFollowPath::Update, CombatBehaviorFollowPath::unk00, CombatBehaviorHide::Update, CombatBehaviorIdle::CombatBehaviorIdle, CombatBehaviorIdle::Update, CombatBehaviorIdle::timer, CombatBehaviorLand::CombatBehaviorLand, CombatBehaviorLand::Update, CombatBehaviorLand::object00, CombatBehaviorLand::object08, CombatBehaviorLand::distance, CombatBehaviorLandNearby::CombatBehaviorLandNearby, CombatBehaviorParallel::CombatBehaviorParallel, CombatBehaviorParallel::Update, CombatBehaviorParallel::unk00, CombatBehaviorRangedAttack::CombatBehaviorRangedAttack, CombatBehaviorRangedAttack::Update, CombatBehaviorRangedAttack::timer, CombatBehaviorRangedAttack::time08, CombatBehaviorRepeat::CombatBehaviorRepeat, CombatBehaviorRepeat::Update, CombatBehaviorRepeat::flags, CombatBehaviorRepeat::interval, CombatBehaviorRepeat::timer: GUESS(low); the offsets, sizes, order and constants are from the listing
// CombatBehaviorSequence::CombatBehaviorSequence, CombatBehaviorSequence::Update, CombatBehaviorSequence::child, CombatBehaviorTrackTarget::CombatBehaviorTrackTarget, CombatBehaviorTrackTarget::Update, CombatBehaviorTrackTarget::unk00, CombatBehaviorWatchTarget::CombatBehaviorWatchTarget, CombatBehaviorWatchTarget::Update, CombatBehaviorWatchTarget::unk00, CombatBehaviorWatchTarget::timer, RandomValueChildSelector::child, Choice86ff90::LoadGame, Choice86ff90::value: GUESS(low); the offsets, sizes, order and constants are from the listing
// CombatBlackboard, CombatInventoryItem, TESObjectREFR, BSPointerHandle, ActorHandle, ObjectRefHandle, BSTArrayHeapAllocator, BSTArrayBase, BSTArray, CombatMagicCaster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the members used here are declared
// BSPointerHandle::BSPointerHandle, BSPointerHandle::operator=, CombatState::isFleeing, CombatState::isDetected, CombatController::combatGroup, CombatController::state, CombatController::inventory, CombatController::blackboard, CombatController::attackerHandle, CombatController::targetHandle, CombatController::currentAimController, CombatController::handleCount, CombatController::cachedAttacker, CombatController::cachedTarget, CombatInventoryItem::TYPE, BSTArrayHeapAllocator::BSTArrayHeapAllocator, BSTArrayHeapAllocator::~BSTArrayHeapAllocator, BSTArrayBase::BSTArrayBase, BSTArrayBase::~BSTArrayBase, BSTArray::operator[], MagicCaster::State, MagicCaster::kNone, MagicCaster::kReady, MagicCaster::state, CombatMagicCaster::CheckStartCast, CombatMagicCaster::CheckStopCast, CombatMagicCaster::CalcCastMagicChance, CombatMagicCaster::CalcMagicHoldTime, CombatMagicCaster::GetMagicTarget, CombatMagicCaster::NotifyStartCast: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle::handle, CombatController::unk20, CombatController::unk30, CombatController::unk78, CombatController::unkCC, g_clock324430c, CombatAimController::unk00, CombatAimController::flags, GetCombatController, AITimer::Start, AITimer::IsSet, AITimer::IsElapsed, CombatInventoryItem::form, CombatPathing8d8da0::Function8eddc0, CombatPathing8d8da0::HasFailed, CombatPathing8d8da0::kFinished, CombatPathing8d8da0::kFailed, CombatPathing8d8da0::state, kNoChild, ChildSelectorBase, ConditionalChildChoice, ConditionalChildChoice::SelectChild, ValueChildChoice, ValueChildChoice::SelectChild, PathingStreamLoadGame::PathingStreamLoadGame, PathingStreamLoadGame::~PathingStreamLoadGame, PathingStreamLoadGame::buffer, CombatMovement887d80::Unk05, CombatMovement887d80::Unk06, CombatMovement887d80::Unk07, CombatMovement887d80::Unk08, CombatTrackTargetAimController::CombatTrackTargetAimController, CombatTrackTargetAimController::GetObjectType, CombatTrackTargetAimController::unk40, CombatBehaviorOrbit::pathing: GUESS(low); the offsets, sizes, order and constants are from the listing
// CombatBehaviorFlyingAttack::CombatBehaviorFlyingAttack, CombatBehaviorFlyingAttack::object00, CombatBehaviorFlyingAttack::object08, CombatBehaviorFlyingAttack::object10, CombatBehaviorFlyingAttack::point, CombatBehaviorFlyingAttack::timer, MagicCaster::Function5cdc00, CombatMagicCaster::Unk05, CombatProjectileAimController::IsWithinAimRadius, CombatProjectileAimController::Function80c230, CombatCasterData::Function8b4520, CombatCasterData::Function8b4780, CombatCasterData::Function8b4860, CombatCasterData::Function8b4a00, CombatCasterData::Function8b4b00, CombatCasterData::magicCaster, CombatCasterData::unk08, CombatCasterData::caster, CombatCasterData::aimController: GUESS(low); the offsets, sizes, order and constants are from the listing
// CombatBehaviorDynamicSelector::CreateChildThread: CRASHLOGGER_PDB(59818@2026.10.24); the PDB has it in the class CombatBehavior, the owner here is a guess
// CombatThreat87dcb0, CombatThreat87dcb0::area, CombatBehaviorDodgeThreat::threat, CombatBehaviorDynamicSelector::selector, CombatBehaviorDynamicSelector::child, CombatBehaviorDynamicSelector::interval, CombatBehaviorDynamicSelector::timer, CombatBehaviorHide::timer00, CombatBehaviorHide::timer08, CombatBehaviorHide::unk10, RandomValueChildSelector::SelectChild: GUESS(low); the offsets, sizes, order and constants are from the listing
// AITimeStamp::SaveGame, CombatBehaviorSavedData::Exit, CombatBehaviorSavedData::LoadGame, CombatBehaviorContextCloseMovement::Enter, CombatBehaviorContextCloseMovement::LoadGame, CombatBehaviorContextCloseMovement::Exit, CombatBehaviorFlyingAttack::Enter, CombatBehaviorFlyingAttack::LoadGame, CombatBehaviorFlyingAttack::SaveGame, CombatBehaviorFlyingAttack::Update, CombatBehaviorFlyingAttack::Exit, CombatCasterData::Exit, CombatCasterData::LoadGame, CombatBehaviorContextDodgeThreat::LoadGame, CombatBehaviorContextDodgeThreat::Exit, CombatBehaviorContextFindAttackLocation::LoadGame, CombatBehaviorContextFindAttackLocation::Exit: GUESS(low); named after the node slots that call them
// CombatBehaviorContextRanged::Enter, CombatBehaviorContextRanged::LoadGame, CombatBehaviorContextRanged::Exit, CombatBehaviorEquipContext::Enter, CombatBehaviorEquipContext::LoadGame, CombatBehaviorEquipContext::Exit: GUESS(low); named after the node slots that call them
// ConditionalChildSelector, ValueChildSelector, CombatTrackTargetAimController, CombatBehaviorFlyingAttack, CombatProjectileAimController: EXE_RTTI STANDIN; names from the run-time type names of the image's node classes, declared only as far as the bodies need
// CombatState::unk00, CombatState::unk06, CombatState::unk09, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer::ReadFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Adapted bodies: BSPointerHandle::BSPointerHandle and BSPointerHandle::operator=, treated as adapted from the converting versions in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:120 and :146 (MIT)
// PathingStreamLoadGame: EXE_RTTI STANDIN
#pragma once

#include "../../../bscore/BSTSmartPointer.h"
#include "../../../bscore/MemoryManager.h"
#include "../../../gamebryo/nimain/NiPointer.h"
#include "../../../skyrim_shared/pathfinding/BSPathingStart.h"
#include "../../../skyrim_shared/saveload/BGSSaveGameBuffer.h"
#include "CombatBehaviorThread.h"
#include <cfloat>
#include <cstddef>
#include <cstdint>

class BGSLoadGameBuffer;
class BSFixedString;
class CombatBlackboardFlag;
class CombatBlackboard;
class Actor;
class CombatAimController;
class CombatGroup;
class CombatInventory;
class CombatInventoryItem;
class CombatState;
class TESObjectREFR;

template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() : handle(0) {}
    explicit BSPointerHandle(T* a_object);  // callee at 0x17e640 for TESObjectREFR
    // The copies are written out here; CommonLibSSE-NG defaults these two and writes out only the converting ones. The nodes that pass handles along are only reproduced with them,
    // so the original handle is not a plain number to the compiler either.
    BSPointerHandle(const BSPointerHandle& a_rhs) : handle(a_rhs.handle) {}
    BSPointerHandle& operator=(const BSPointerHandle& a_rhs)
    {
        handle = a_rhs.handle;
        return *this;
    }

    std::uint32_t handle;  // 00
};

using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class CombatState
{
public:
    float        unk00;       // 00
    bool         isFleeing;   // 04
    bool         isDetected;  // 05
    std::uint8_t unk06[3];    // 06
    bool         unk09;       // 09
};

class CombatInventory
{
public:
};

class CombatController
{
public:
    void Function561bf0(std::uint8_t a_value);  // callee at 0x561bf0

    CombatGroup*         combatGroup;           // 00
    CombatState*         state;                 // 08
    CombatInventory*     inventory;             // 10
    CombatBlackboard*    blackboard;            // 18
    std::uint8_t         unk20[0x8];            // 20
    ActorHandle          attackerHandle;        // 28
    ActorHandle          targetHandle;          // 2C
    std::uint8_t         unk30[0x40];           // 30
    CombatAimController* currentAimController;  // 70
    std::uint8_t         unk78[0x50];           // 78
    std::uint32_t        handleCount;           // C8
    std::uint32_t        unkCC;                 // CC
    Actor*               cachedAttacker;        // D0
    Actor*               cachedTarget;          // D8
};
static_assert(offsetof(CombatController, attackerHandle) == 0x28, "CombatController::attackerHandle offset");
static_assert(offsetof(CombatController, currentAimController) == 0x70, "CombatController::currentAimController offset");
static_assert(offsetof(CombatController, cachedTarget) == 0xD8, "CombatController::cachedTarget offset");

// The engine's running time in seconds, which the AI timers compare against.
extern float g_clock324430c;  // data at 0x324430c

class CombatBehaviorController
{
public:
    static CombatState*      GetCurrentCombatState();       // callee at 0x86eb40
    static CombatInventory*  GetCurrentCombatInventory();   // callee at 0x86eb80
    static CombatGroup*      GetCurrentCombatGroup();       // callee at 0x86ebc0
    static CombatController* GetCurrentCombatController();  // callee at 0x86ec00
    static Actor*            GetCurrentAttacker();          // callee at 0x86ec30

    CombatBehaviorThread* defaultThread;     // 00
    std::uint8_t          unk08[0x18];       // 08
    CombatController*     combatController;  // 20
};

class CombatAimController
{
public:
    enum PRIORITY : int;

    std::uint8_t  unk00[0x3C];  // 00
    std::uint32_t flags;        // 3C
};

// The combat controller of the actor whose behavior tree is running.
inline CombatController* GetCombatController()
{
    CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    return thread->controller->combatController;
}

struct AITimeStamp
{
    AITimeStamp() : timeStamp(-FLT_MAX) {}
    explicit AITimeStamp(float a_timeStamp) : timeStamp(a_timeStamp) {}

    void SaveGame(BGSSaveGameBuffer* a_buffer);  // callee at 0x736f90
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x736ff0

    float timeStamp;  // 00
};

struct AITimer
{
    AITimer() : aiTimer(0.0f), timer(0.0f) {}

    // Starts a wait of a_time seconds from now.
    void Start(float a_time)
    {
        aiTimer = g_clock324430c;
        timer = a_time;
    }

    bool IsSet() const { return timer != 0.0f; }
    bool IsElapsed() const { return g_clock324430c - aiTimer > timer; }

    void SaveGame(BGSSaveGameBuffer* a_buffer);  // callee at 0x736e90
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x736f20

    float aiTimer;  // 00
    float timer;    // 04
};

class CombatObject;

class BGSLoadGameBuffer
{
public:
    void          LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70
    CombatObject* LoadObject();                                                                  // callee at 0x855090
    void          ReadFormID(std::uint32_t& a_formID);                                           // callee at 0x637ab0

    // Reads one plain value in the save's byte order.
    template <class T>
    void LoadValue(T& a_value)
    {
        LoadDataEndian(&a_value, sizeof(T), sizeof(T));
    }
};

// The base of the combat AI's shared objects.
class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType() = 0;                    // 02
    virtual void          SaveGame(BGSSaveGameBuffer* a_buffer);  // 03
    virtual void          LoadGame(BGSLoadGameBuffer* a_buffer);  // 04
};

class CombatInventoryItem : public CombatObject
{
public:
    enum TYPE : int;

    TESForm* form;  // 10
};

// guess: the object a movement behavior keeps while the actor follows its path.
class CombatPathing8d8da0 : public CombatObject
{
public:
    void Function8d8da0();           // callee at 0x8d8da0
    std::uint32_t Function8eddc0();  // callee at 0x8eddc0
    bool IsRunning() const { return state >= 1 && state <= 3; }
    bool HasFailed() const { return state == kFailed; }

    enum : std::uint32_t
    {
        kFinished = 4,
        kFailed = 5
    };

    std::uint32_t unk10;  // 10
    std::uint32_t state;  // 14; guess: 1 to 3 while the path is followed, then finished or failed
};

// The child index a selector returns when no child can run, and starts from when none has run yet.
constexpr std::int32_t kNoChild = -1;

// guess: a selector starts with an empty object of its own, so its choice lies one byte further on
class ChildSelectorBase
{
};

// guess: the choices below return the index of a node's next child after a_child, or kNoChild
class ConditionalChildChoice
{
public:
    std::int32_t SelectChild(const CombatBehaviorTreeNode* a_node, std::int32_t a_child);  // callee at 0x870110
};

class ValueChildChoice
{
public:
    std::int32_t SelectChild(const CombatBehaviorTreeNode* a_node, std::int32_t a_child);  // callee at 0x86ffe0
};

class ConditionalChildSelector : public ChildSelectorBase, public ConditionalChildChoice
{
};

class ValueChildSelector : public ChildSelectorBase, public ValueChildChoice
{
};

// Reads pathing objects from a save game.
class PathingStreamLoadGame : public BSPathingStreamRead
{
public:
    explicit PathingStreamLoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x7abae0
    ~PathingStreamLoadGame();                                     // callee at 0x7abb00

    BGSLoadGameBuffer* buffer;  // 08
};

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};

class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    T&       operator[](std::uint32_t a_index) { return static_cast<T*>(data)[a_index]; }
    const T& operator[](std::uint32_t a_index) const { return static_cast<const T*>(data)[a_index]; }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// Counts the live instances of one kind of behavior.
template <class T>
class CombatBehaviorInstanceCount
{
public:
    CombatBehaviorInstanceCount() { ++s_count; }
    ~CombatBehaviorInstanceCount() { --s_count; }

    static std::int32_t s_count;
};

// guess: the behaviors whose save writes the object they start with share it
class CombatBehaviorSavedData
{
public:
    void Exit() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer) { a_buffer->SaveData(data.get()); }
    void LoadGame(BGSLoadGameBuffer* a_buffer) { data = a_buffer->LoadObject(); }

    NiPointer<CombatObject> data;  // 00
};

// guess: the behaviors that move along a path and end when it does
class CombatBehaviorPathing
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer) { a_buffer->SaveData(pathing.get()); }
    void Update()
    {
        pathing->Function8d8da0();
        if (!pathing->IsRunning()) {
            g_currentThread_tls_0x6a0->Ascend();
        }
    }

    NiPointer<CombatPathing8d8da0> pathing;  // 00
};

// guess: the movement data the close movement behaviors share through their context
class CombatMovement887d80 : public CombatObject
{
public:
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08

    std::uint8_t  unk10[0x2C];  // 10
    std::uint32_t flags;        // 3C
};

// Turns the aim toward the combat target while the actor moves.
class CombatTrackTargetAimController : public CombatMovement887d80
{
public:
    CombatTrackTargetAimController(CombatController* a_controller, CombatAimController::PRIORITY a_priority, float a_distance, bool a_unk);  // callee at 0x80ab90
    std::uint32_t GetObjectType() override;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint8_t unk40[0x10];  // 40
};
static_assert(sizeof(CombatTrackTargetAimController) == 0x50, "CombatTrackTargetAimController size");

class CombatBehaviorContextCloseMovement
{
public:
    void Enter()
    {
        object00 = new CombatTrackTargetAimController(GetCombatController(), CombatAimController::PRIORITY(2), FLT_MAX, true);
        object00->Unk08();
    }
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        object00 = static_cast<CombatMovement887d80*>(a_buffer->LoadObject());
        object08 = a_buffer->LoadObject();
    }
    void Exit() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object08.get());
    }

    NiPointer<CombatMovement887d80> object00;  // 00
    NiPointer<CombatObject> object08;  // 08
};

class CombatBehaviorAdvance
{
public:
    ~CombatBehaviorAdvance();  // callee at 0x887d80
    void Exit() { g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextCloseMovement>()->object00->flags &= ~2u; }
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer);
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object08.get());
        a_buffer->SaveData(object10.get());
        a_buffer->SaveData(object18.get());
    }
    void Update();

    NiPointer<CombatObject>  object00;  // 00
    NiPointer<CombatObject>  object08;  // 08
    NiPointer<CombatObject>  object10;  // 10
    NiPointer<CombatObject>  object18;  // 18
};

class CombatBehaviorReposition
{
public:
    ~CombatBehaviorReposition();  // callee at 0x887d80
    void Exit() { g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextCloseMovement>()->object00->flags &= ~2u; }
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer);
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object08.get());
        a_buffer->SaveData(object10.get());
        a_buffer->SaveData(object18.get());
    }
    void Update();

    NiPointer<CombatObject>  object00;  // 00
    NiPointer<CombatObject>  object08;  // 08
    NiPointer<CombatObject>  object10;  // 10
    NiPointer<CombatObject>  object18;  // 18
};

class CombatBehaviorFlank
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer);
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object08.get());
        a_buffer->SaveData(object10.get());
        a_buffer->SaveData(object18.get());
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    NiPointer<CombatObject>  object08;  // 08
    NiPointer<CombatObject>  object10;  // 10
    NiPointer<CombatObject>  object18;  // 18
};

class CombatBehaviorChase
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer);
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object18.get());
        a_buffer->SaveData(object08.get());
        a_buffer->SaveData(object10.get());
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    NiPointer<CombatObject>  object08;  // 08
    NiPointer<CombatObject>  object10;  // 10
    NiPointer<CombatObject>  object18;  // 18
};

class CombatBehaviorBackoff
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        timer08.LoadGame(a_buffer);
        object00 = a_buffer->LoadObject();
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        timer08.SaveGame(a_buffer);
        a_buffer->SaveData(object00.get());
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    AITimer                  timer08;  // 08
};

class CombatBehaviorCircle
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        timer08.LoadGame(a_buffer);
        object00 = a_buffer->LoadObject();
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        timer08.SaveGame(a_buffer);
        a_buffer->SaveData(object00.get());
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    AITimer                  timer08;  // 08
};

class CombatBehaviorCheckUnreachableTarget
{
public:
    void Enter() {}
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        timer08.LoadGame(a_buffer);
        object00 = a_buffer->LoadObject();
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        timer08.SaveGame(a_buffer);
        a_buffer->SaveData(object00.get());
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    AITimer                  timer08;  // 08
};

class CombatBehaviorMaintainOptimalRange
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        timer08.LoadGame(a_buffer);
        object00 = a_buffer->LoadObject();
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        timer08.SaveGame(a_buffer);
        a_buffer->SaveData(object00.get());
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    AITimer                  timer08;  // 08
};

class CombatBehaviorFallback
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        timer08.LoadGame(a_buffer);
        timer10.LoadGame(a_buffer);
        object00 = a_buffer->LoadObject();
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        timer08.SaveGame(a_buffer);
        timer10.SaveGame(a_buffer);
        a_buffer->SaveData(object00.get());
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    AITimer                  timer08;  // 08
    AITimer                  timer10;  // 10
};

class CombatBehaviorFallbackToRanged
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        object00 = a_buffer->LoadObject();
        timer08.LoadGame(a_buffer);
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        timer08.SaveGame(a_buffer);
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    AITimer                  timer08;  // 08
};

class CombatBehaviorOrbit
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        pathing = static_cast<CombatPathing8d8da0*>(a_buffer->LoadObject());
        timer08.LoadGame(a_buffer);
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(pathing.get());
        timer08.SaveGame(a_buffer);
    }
    void Update();
    void Exit() {}

    NiPointer<CombatPathing8d8da0> pathing;  // 00
    AITimer                  timer08;  // 08
};

class CombatBehaviorFlankDistant
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        object00 = a_buffer->LoadObject();
        object08 = a_buffer->LoadObject();
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object08.get());
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    NiPointer<CombatObject>  object08;  // 08
};

class CombatBehaviorReturnToCombatArea
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        object00 = a_buffer->LoadObject();
        object08 = a_buffer->LoadObject();
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object08.get());
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    NiPointer<CombatObject>  object08;  // 08
};

class CombatBehaviorStalk
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        timer08.LoadGame(a_buffer);
        object00 = a_buffer->LoadObject();
        object10 = a_buffer->LoadObject();
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        timer08.SaveGame(a_buffer);
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object10.get());
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    AITimer                  timer08;  // 08
    NiPointer<CombatObject>  object10;  // 10
};

class CombatBehaviorFleeToCover
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        object00 = a_buffer->LoadObject();
        object08 = a_buffer->LoadObject();
        object10 = a_buffer->LoadObject();
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object08.get());
        a_buffer->SaveData(object10.get());
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    NiPointer<CombatObject>  object08;  // 08
    NiPointer<CombatObject>  object10;  // 10
};

class CombatBehaviorGroundAttack : public CombatBehaviorInstanceCount<CombatBehaviorGroundAttack>
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        object00 = a_buffer->LoadObject();
        object08 = a_buffer->LoadObject();
        timer10.LoadGame(a_buffer);
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object08.get());
        timer10.SaveGame(a_buffer);
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    NiPointer<CombatObject>  object08;  // 08
    AITimer                  timer10;  // 10
};

class CombatBehaviorFlyingAttack
{
public:
    CombatBehaviorFlyingAttack() : point(niPointZero) {}

    void Enter();  // callee at 0x8ac6e0
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        object00 = a_buffer->LoadObject();
        object08 = a_buffer->LoadObject();
        object10 = a_buffer->LoadObject();
        timer.LoadGame(a_buffer);
        a_buffer->LoadDataEndian(&point, sizeof(point), sizeof(float));
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void Update();
    void Exit() {}

    NiPointer<CombatObject> object00;  // 00
    NiPointer<CombatObject> object08;  // 08
    NiPointer<CombatObject> object10;  // 10
    NiPoint3                point;     // 18
    AITimer                 timer;     // 24
};

class CombatBehaviorHover : public CombatBehaviorInstanceCount<CombatBehaviorHover>
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        object00 = a_buffer->LoadObject();
        object08 = a_buffer->LoadObject();
        timer10.LoadGame(a_buffer);
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object08.get());
        timer10.SaveGame(a_buffer);
    }
    void Update();
    void Exit();

    NiPointer<CombatObject>  object00;  // 00
    NiPointer<CombatObject>  object08;  // 08
    AITimer                  timer10;  // 10
};

class CombatBehaviorPerchAttack
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        object00 = a_buffer->LoadObject();
        object08 = a_buffer->LoadObject();
        timer10.LoadGame(a_buffer);
        timer18.LoadGame(a_buffer);
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object08.get());
        timer10.SaveGame(a_buffer);
        timer18.SaveGame(a_buffer);
    }
    void Update();
    void Exit();

    NiPointer<CombatObject>  object00;  // 00
    NiPointer<CombatObject>  object08;  // 08
    AITimer                  timer10;  // 10
    AITimer                  timer18;  // 18
};

class CombatBehaviorAttackFromCover
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        timer00.LoadGame(a_buffer);
        timer08.LoadGame(a_buffer);
        object10 = a_buffer->LoadObject();
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        timer00.SaveGame(a_buffer);
        timer08.SaveGame(a_buffer);
        a_buffer->SaveData(object10.get());
    }
    void Update();
    void Exit() {}

    AITimer                  timer00;  // 00
    AITimer                  timer08;  // 08
    NiPointer<CombatObject>  object10;  // 10
};

class CombatBehaviorFindCover
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        object00 = a_buffer->LoadObject();
        object08 = a_buffer->LoadObject();
        object10 = a_buffer->LoadObject();
        timer18.LoadGame(a_buffer);
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object08.get());
        a_buffer->SaveData(object10.get());
        timer18.SaveGame(a_buffer);
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject>  object00;  // 00
    NiPointer<CombatObject>  object08;  // 08
    NiPointer<CombatObject>  object10;  // 10
    AITimer                  timer18;  // 18
};

class CombatBehaviorWaitBehindCover
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        timer10.LoadGame(a_buffer);
        object08 = static_cast<CombatPathing8d8da0*>(a_buffer->LoadObject());
        object00 = a_buffer->LoadObject();
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        timer10.SaveGame(a_buffer);
        a_buffer->SaveData(object08.get());
        a_buffer->SaveData(object00.get());
    }
    void Update()
    {
        if (object08) {
            object08->Function8d8da0();
            if (object08->HasFailed()) {
                CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
                thread->SetFailed(true);
                thread->Ascend();
            } else if (!object08->IsRunning()) {
                object08 = nullptr;
                timer10.Start(timer10.timer);
            }
        } else if (timer10.IsElapsed()) {
            g_currentThread_tls_0x6a0->Ascend();
        }
    }
    void Exit();

    NiPointer<CombatObject>  object00;  // 00
    NiPointer<CombatPathing8d8da0>  object08;  // 08
    AITimer                  timer10;  // 10
};

class CombatBehaviorAcquireResource
{
public:
    enum FLAG : int;

    CombatBehaviorAcquireResource();                                                                  // callee at 0x871f20
    CombatBehaviorAcquireResource(const BSFixedString& a_name, std::int32_t a_count, FLAG a_flags = FLAG(0));  // callee at 0x871f40
    void Enter();                                                                                     // callee at 0x872020
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x872420
    void Update();
    void Exit();

    std::uint64_t unk00;  // 00
    std::int32_t  count;  // 08
    FLAG          flags;  // 0C
    std::uint64_t unk10;  // 10
};

class MagicCaster
{
public:
    enum State : std::int32_t
    {
        kNone = 0,
        kReady = 3
    };

    void Function5cdc00();  // callee at 0x5cdc00

    std::uint8_t unk00[0x30];  // 00
    State        state;        // 30
};

class CombatMagicCaster : public CombatObject
{
public:
    virtual void  Unk05();                                              // 05
    virtual bool  CheckStartCast(CombatController* a_controller);       // 06
    virtual bool  CheckStopCast(CombatController* a_controller);        // 07
    virtual float CalcCastMagicChance(CombatController* a_controller);  // 08
    virtual float CalcMagicHoldTime(CombatController* a_controller);    // 09
    virtual void* GetMagicTarget(CombatController* a_controller);       // 0A
    virtual void  NotifyStartCast(CombatController* a_controller);      // 0B
};

class CombatProjectileAimController : public CombatObject
{
public:
    bool IsWithinAimRadius();  // callee at 0x80ba70
    void Function80c230();     // callee at 0x80c230
};

// guess: the magic, shout and potion contexts start with the same caster data
class CombatCasterData
{
public:
    CombatCasterData();                                  // callee at 0x8b3f60
    CombatCasterData(CombatInventoryItem* a_item);       // callee at 0x8b3f80
    ~CombatCasterData();                                 // callee at 0x8b4260
    void Exit() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer);          // callee at 0x8b4f40
    void LoadGame(BGSLoadGameBuffer* a_buffer);          // callee at 0x8b4fc0
    void Function8b4520();                               // callee at 0x8b4520
    void Function8b4780();                               // callee at 0x8b4780
    bool Function8b4860();                               // callee at 0x8b4860
    bool Function8b4a00();                               // callee at 0x8b4a00
    bool Function8b4b00(float a_angle);                  // callee at 0x8b4b00

    MagicCaster*            magicCaster;    // 00
    void*                   unk08;          // 08
    NiPointer<CombatMagicCaster>            caster;         // 10
    NiPointer<CombatProjectileAimController> aimController;  // 18
};

class CombatBehaviorContextDodgeThreat
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);
    void Exit() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    std::uint32_t unk00;  // 00
};

class CombatBehaviorContextFindAttackLocation
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);
    void Exit() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatWeaponItem : public CombatObject
{
public:
    TESForm* form;  // 10
};

class CombatBehaviorContextRanged
{
public:
    CombatBehaviorContextRanged() {}
    CombatBehaviorContextRanged(CombatInventoryItem* a_item);  // callee at 0x55d650

    void Enter() {}
    void LoadGame(BGSLoadGameBuffer* a_buffer);
    void Function55dc90();  // callee at 0x55dc90
    void Exit() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(weapon.get());
        a_buffer->SaveForm(weapon.get() ? weapon.get()->form : nullptr, 0);
    }

    NiPointer<CombatWeaponItem> weapon;  // 00
};

class CombatBehaviorDisableAim
{
public:
    CombatBehaviorDisableAim(CombatAimController::PRIORITY a_priority = CombatAimController::PRIORITY(0));  // callee at 0x8bb700
    void Enter() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x8bb860
    void Update();
    void Exit() {}

    std::uint64_t unk00;  // 00
};

// guess: something the actor dodges, and the area it covers
class CombatThreat87dcb0 : public CountedObject
{
public:
    BSPathingLocation area;  // 10
};

class CombatBehaviorDodgeThreat
{
public:
    CombatBehaviorDodgeThreat() : threat{nullptr} {}
    void Enter();                                // callee at 0x87dcb0
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x87eab0
    void Update();
    void Exit();
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    NiPointer<CombatObject>            object00;  // 00
    BSTSmartPointer<CombatThreat87dcb0> threat;    // 08
    NiPointer<CombatObject> object10;  // 10
    NiPointer<CombatObject> object18;  // 18
    AITimer                 timer20;   // 20
    AITimer                 timer28;   // 28
};

class CombatBehaviorDynamicConditionalNode
{
public:
    CombatBehaviorDynamicConditionalNode(float a_timerInterval = 0.0f);  // callee at 0x870bf0
    void Enter();                                                        // callee at 0x870c60
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x870e80
    void Update();
    void Exit() {}

    CombatBehaviorThread* pChildThread;   // 00
    float                 timerStart;     // 08
    float                 timerInterval;  // 0C
};

template <class SELECTOR>
class CombatBehaviorDynamicSelector
{
public:
    CombatBehaviorDynamicSelector(float a_interval = 1.0f) : childThread(nullptr), child(kNoChild), interval(a_interval) { timer.Start(a_interval); }
    ~CombatBehaviorDynamicSelector() { delete childThread; }
    CombatBehaviorThread* CreateChildThread(std::uint32_t a_child, bool a_register);  // callee at 0x86d770
    void Enter()
    {
        const CombatBehaviorTreeNode* node = g_currentThread_tls_0x6a0->currentNode;
        child = selector.SelectChild(node, kNoChild);
        if (child != kNoChild) {
            childThread = CreateChildThread(child, true);
        } else {
            CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
            thread->SetFailed(true);
            thread->Ascend();
        }
    }
    void Update();
    void Exit() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        a_buffer->LoadValue(child);
        a_buffer->LoadValue(interval);
        timer.LoadGame(a_buffer);
        CombatBehaviorThread* const parent = g_currentThread_tls_0x6a0;
        childThread = new CombatBehaviorThread(parent->controller, parent);
        childThread->SetCurrentNode(parent->currentNode);
        CombatBehaviorThread::Load(a_buffer, childThread);
    }

    SELECTOR              selector;     // 00
    CombatBehaviorThread* childThread;  // 08
    std::int32_t          child;        // 10
    float                 interval;     // 14
    AITimer               timer;        // 18
};

class CombatBehaviorEnableBlackboardFlag
{
public:
    CombatBehaviorEnableBlackboardFlag() {}
    CombatBehaviorEnableBlackboardFlag(CombatBlackboardFlag* a_flag);  // callee at 0x8bb8c0
    void Enter();                                                      // callee at 0x8bb8d0
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x8bb9a0
    void Update();
    void Exit();

    CombatBlackboardFlag* flag;  // 00
};

class CombatBehaviorEquipContext
{
public:
    CombatBehaviorEquipContext();
    CombatBehaviorEquipContext(std::uint32_t a_index);  // callee at 0x88cc40

    void Enter() {}
    void LoadGame(BGSLoadGameBuffer* a_buffer);
    void Exit() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    std::uint64_t           unk00;     // 00
    NiPointer<CombatObject> object08;  // 08
    std::uint64_t           unk10;     // 10
};

class CombatBehaviorFaceAngle
{
public:
    CombatBehaviorFaceAngle(float a_angle = 0.0f, bool a_unk = false);  // callee at 0x8bb330
    void Enter() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x8bb690
    void Update();
    void Exit() {}

    std::uint64_t unk00[2];  // 00
};

class NextChildSelector
{
public:
    void LoadGame(BGSLoadGameBuffer*) {}
};

class WeightedRandomChildSelector
{
public:
    WeightedRandomChildSelector() { choice.value = 0.0f; }

    void LoadGame(BGSLoadGameBuffer* a_buffer) { choice.LoadGame(a_buffer); }

    struct Choice86ff90
    {
        void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x86ff90

        float value;  // 00
    };

    std::uint8_t unk00;   // 00
    Choice86ff90 choice;  // 04
};

template <class SELECTOR>
class CombatBehaviorFallbackSelector
{
public:
    CombatBehaviorFallbackSelector() : child(-1) {}

    void Enter();
    void Update()
    {
        CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
        if (thread->status != 1) {
            thread->Ascend();
            return;
        }
        thread->SetFailed(false);
        Enter();
    }
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        selector.LoadGame(a_buffer);
        a_buffer->LoadValue(child);
    }
    void Exit() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    SELECTOR     selector;  // 00
    std::int32_t child;
};

class CombatBehaviorFlee
{
public:
    CombatBehaviorFlee(float a_distance = FLT_MAX) : distance(a_distance) {}
    void Enter();  // callee at 0x8a08c0
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        object00 = a_buffer->LoadObject();
        a_buffer->LoadValue(distance);
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveValue(distance);
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject> object00;  // 00
    float                   distance;  // 08
};

class CombatBehaviorFollowPath
{
public:
    CombatBehaviorFollowPath();  // callee at 0x8bc190
    void Enter();                // callee at 0x8bc210
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x8bc2d0
    void Update();
    void Exit() {}

    std::uint64_t unk00;  // 00
};

class CombatBehaviorHide
{
public:
    CombatBehaviorHide()
    {
        timer00.Start(10000.0f);
        timer08.Start(1.0f);
    }
    void Exit() { g_currentThread_tls_0x6a0->controller->combatController->Function561bf0(0); }
    void Enter();
    void Update();
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);

    AITimer       timer00;  // 00
    AITimer       timer08;  // 08
    std::uint32_t unk10;    // 10
};

class CombatBehaviorIdle
{
public:
    CombatBehaviorIdle(float a_time = 0.25f);  // callee at 0x871190
    void Enter() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x871200
    void Update();
    void Exit() {}

    AITimer timer;  // 00
};

class CombatBehaviorLand : public CombatBehaviorInstanceCount<CombatBehaviorLand>
{
public:
    CombatBehaviorLand(float a_distance = FLT_MAX) : distance(a_distance) {}
    void Enter();                                // callee at 0x8ab2d0
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x8ab810
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        a_buffer->SaveData(object08.get());
        a_buffer->SaveValue(distance);
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject> object00;  // 00
    NiPointer<CombatObject> object08;  // 08
    float                   distance;  // 10
};

class CombatBehaviorLandNearby : public CombatBehaviorLand
{
public:
    CombatBehaviorLandNearby(float a_distance = FLT_MAX) : CombatBehaviorLand(a_distance) {}
    void Enter();  // callee at 0x8ab900
    void Exit() {}
};

class CombatBehaviorParallel
{
public:
    enum FLAGS : int;

    CombatBehaviorParallel();
    void Enter();  // callee at 0x870250
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x870740
    void Update();
    void Exit() {}

    std::uint64_t unk00[4];  // 00
};

// The image keeps this instance out of line.
template <>
CombatBehaviorStack::ObjectPtr CombatBehaviorStack::New<CombatBehaviorParallel>();  // callee at 0x874bc0

class CombatBehaviorRangedAttack
{
public:
    CombatBehaviorRangedAttack() { time08.timeStamp = -FLT_MAX; }
    void Exit() { g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextRanged>()->Function55dc90(); }
    void Enter();  // callee at 0x55dfa0
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        timer.LoadGame(a_buffer);
        time08.LoadGame(a_buffer);
    }
    void Update();
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    AITimer timer;  // 00
    AITimeStamp time08;  // 08
};

class CombatBehaviorRepeat
{
public:
    enum FLAGS : int;

    CombatBehaviorRepeat() : flags(FLAGS(3)), interval(0.001f) {}
    CombatBehaviorRepeat(FLAGS a_flags) : flags(a_flags), interval(0.001f) {}
    CombatBehaviorRepeat(float a_interval, FLAGS a_flags = FLAGS(3)) : flags(a_flags), interval(a_interval) {}
    void Enter() { g_currentThread_tls_0x6a0->Descend(0); }
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x871130
    void Update();
    void Exit() {}

    FLAGS         flags;     // 00
    float         interval;  // 04
    AITimer       timer;     // 08
};

class CombatBehaviorSequence
{
public:
    CombatBehaviorSequence() : child(0) {}
    void Enter();  // callee at 0x86f890
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x86f9e0
    void Update();
    void Exit() {}

    std::uint32_t child;  // 00
};

class CombatBehaviorTrackTarget
{
public:
    CombatBehaviorTrackTarget(float a_time = FLT_MAX, bool a_unk = false);  // callee at 0x8baf60
    void Enter() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x8bb0c0
    void Update();
    void Exit() {}

    std::uint64_t unk00;  // 00
};

class CombatBehaviorWatchTarget
{
public:
    CombatBehaviorWatchTarget(float a_interval = 0.25f, float a_time = FLT_MAX, bool a_unk = false);  // callee at 0x8bb120
    void Enter() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x8bb2c0
    void Update();
    void Exit() {}

    std::uint64_t unk00;  // 00
    AITimer       timer;  // 08
};

class RandomValueChildSelector
{
public:
    std::int32_t SelectChild(const CombatBehaviorTreeNode* a_node, std::int32_t a_child);  // callee at 0x86fba0
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x86fd50

    std::uint32_t child;  // 00
};
