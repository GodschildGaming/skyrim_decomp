// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the contexts built around a caster and the behaviors that cast, split from CombatBehaviorSavedData.h for size; the bodies are written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorContextMagic, CombatBehaviorCastConcentrationSpell, CombatBehaviorCastImmediateSpell, CombatBehaviorContextShout, CombatBehaviorContextUsePotion: EXE_RTTI STANDIN; names from the run-time type names of the image's node classes, declared only as far as the bodies need
// CombatBehaviorCastConcentrationSpell::Exit, CombatBehaviorCastConcentrationSpell::Enter, CombatBehaviorCastConcentrationSpell::LoadGame, CombatBehaviorCastConcentrationSpell::SaveGame, CombatBehaviorCastImmediateSpell::Exit, CombatBehaviorCastImmediateSpell::Enter, CombatBehaviorCastImmediateSpell::LoadGame, CombatBehaviorCastImmediateSpell::SaveGame, CombatBehaviorContextMagic::Enter, CombatBehaviorContextShout::Enter, CombatBehaviorContextShout::LoadGame, CombatBehaviorContextShout::Exit, CombatBehaviorContextUsePotion::Enter, CombatBehaviorContextUsePotion::LoadGame, CombatBehaviorContextUsePotion::Exit: GUESS(low); named after the node slots that call them
// CombatBehaviorCastConcentrationSpell::CombatBehaviorCastConcentrationSpell, CombatBehaviorCastConcentrationSpell::Update, CombatBehaviorCastConcentrationSpell::timer, CombatBehaviorCastConcentrationSpell::unk08, CombatBehaviorCastImmediateSpell::CombatBehaviorCastImmediateSpell, CombatBehaviorCastImmediateSpell::Update, CombatBehaviorCastImmediateSpell::timer, CombatBehaviorCastImmediateSpell::unk08, CombatCasterFormData, CombatCasterFormData::CombatCasterFormData, CombatCasterFormData::SaveGame, CombatCasterFormData::caster, CombatCasterFormData::form, g_aimAngle20a2a70, g_aimAngleScale20a2b30: GUESS(low); the offsets, sizes, order and constants are from the listing
// CombatBehaviorAccessors, CombatBehaviorAccessors::Fail: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "CombatBehaviorSavedData.h"

// Caster data built from the item a spell comes from.
class CombatBehaviorContextMagic : public CombatCasterData
{
public:
    CombatBehaviorContextMagic() {}
    CombatBehaviorContextMagic(CombatInventoryItem* a_item) : CombatCasterData(a_item) {}

    void Enter() {}
};

// Reaches the running thread for the behaviors.
class CombatBehaviorAccessors
{
public:
    static void Fail();  // callee at 0x8728f0
};

extern const float g_aimAngle20a2a70;       // data at 0x20a2a70, 30.0
extern const float g_aimAngleScale20a2b30;  // data at 0x20a2b30, 1.5

// Keeps a spell going until a check done four times a second ends it.
class CombatBehaviorCastConcentrationSpell
{
public:
    CombatBehaviorCastConcentrationSpell() : unk08(false) {}
    CombatBehaviorCastConcentrationSpell(bool a_unk08) : unk08(a_unk08) {}
    void Exit()
    {
        CombatBehaviorContextMagic* const context = g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextMagic>();
        if (context->magicCaster->state != MagicCaster::kNone) {
            context->Function8b4780();
        }
    }
    void Enter();  // callee at 0x8b5490
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        timer.LoadGame(a_buffer);
        a_buffer->LoadValue(unk08);
    }
    void Update()
    {
        if (timer.IsElapsed()) {
            CombatBehaviorContextMagic* const context = g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextMagic>();
            if (context->magicCaster->state == MagicCaster::kNone || context->caster->CheckStopCast(GetCombatController()) ||
                (context->aimController && !context->aimController->IsWithinAimRadius()) ||
                !context->Function8b4b00(g_aimAngleScale20a2b30 * g_aimAngle20a2a70)) {
                context->Function8b4780();
                g_currentThread_tls_0x6a0->Ascend();
            }
            timer.Start(0.25f);
        }
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    AITimer timer;  // 00
    bool    unk08;  // 08
};

// Starts a cast when the caster is ready and lets it go after a hold time.
class CombatBehaviorCastImmediateSpell
{
public:
    CombatBehaviorCastImmediateSpell() : unk08(false) {}
    CombatBehaviorCastImmediateSpell(bool a_unk08) : unk08(a_unk08) {}
    void Exit()
    {
        CombatBehaviorContextMagic* const context = g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextMagic>();
        if (context->magicCaster->state != MagicCaster::kNone) {
            context->Function8b4780();
        }
    }
    void Enter();  // callee at 0x8b5180
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        timer.LoadGame(a_buffer);
        a_buffer->LoadValue(unk08);
    }
    void Update()
    {
        CombatBehaviorContextMagic* const context = g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextMagic>();
        if (!timer.IsSet()) {
            if (context->magicCaster->state == MagicCaster::kReady) {
                context->Function8b4520();
                timer.Start(context->caster->CalcMagicHoldTime(GetCombatController()));
            } else if (context->magicCaster->state == MagicCaster::kNone) {
                context->Function8b4780();
                g_currentThread_tls_0x6a0->Ascend();
            }
        } else if (timer.IsElapsed()) {
            if (context->magicCaster->state == MagicCaster::kNone) {
                CombatBehaviorAccessors::Fail();
            } else if (context->Function8b4a00() && context->Function8b4b00(g_aimAngle20a2a70)) {
                context->magicCaster->Function5cdc00();
                context->caster->NotifyStartCast(GetCombatController());
                if (context->aimController) {
                    context->aimController->Function80c230();
                }
                timer.timer = 0.0f;
            } else {
                timer.Start(0.25f);
            }
        }
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    AITimer timer;  // 00
    bool    unk08;  // 08
};

// Caster data and the form that the caster uses. guess: the shout and the potion context share it, since both hold and save the
// same two things.
class CombatCasterFormData
{
public:
    CombatCasterFormData() {}
    CombatCasterFormData(CombatInventoryItem* a_item) : caster(a_item), form(a_item->form) {}

    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        caster.SaveGame(a_buffer);
        a_buffer->SaveForm(form, 0);
    }

    CombatCasterData caster;  // 00
    TESForm*         form;    // 20
};

// The form is the shout.
class CombatBehaviorContextShout : public CombatCasterFormData
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer);
    void Exit() {}
};

// The form is the potion.
class CombatBehaviorContextUsePotion : public CombatCasterFormData
{
public:
    CombatBehaviorContextUsePotion() {}
    CombatBehaviorContextUsePotion(CombatInventoryItem* a_item) : CombatCasterFormData(a_item) {}

    void Enter() {}
    void LoadGame(BGSLoadGameBuffer* a_buffer);
    void Exit() {}
};
