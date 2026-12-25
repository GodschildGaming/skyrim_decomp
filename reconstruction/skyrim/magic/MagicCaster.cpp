// Source exposure: mixed (binary-analysis of the pinned image, community-headers; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; types from MagicCaster.h and the
// bscore headers it includes; tools/check_origin.py finds no body above its 0.75 threshold.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x5c2cc0 MagicCaster::GetCurrentSpellCost
// 0x5caae0 MagicCaster::InterruptCast
// 0x5cef10 MagicCaster::FindPickTarget
// 0x5cdf50 MagicCaster::PlayReleaseSound
// 0x5d03f0 BSPointerHandle<TESObjectREFR>::get
#include "MagicCaster.h"

Actor* MagicCaster::GetCasterAsActor() const
{
    return nullptr;
}

void MagicCaster::SetCurrentSpellImpl(MagicItem*)
{
}

void MagicCaster::SelectSpellImpl()
{
}

float MagicCaster::GetCurrentSpellCost()
{
    MagicItem* spell = currentSpell;
    if (currentSpellCost == 1.0f && spell) {
        return spell->CalculateCost(GetCasterAsActor());
    }
    return currentSpellCost;
}

void MagicCaster::InterruptCast(bool a_refund)
{
    if (currentSpell) {
        InterruptCastImpl(a_refund);
        sounds[static_cast<std::uint32_t>(MagicSystem::SoundID::kCharge)].Stop();
        sounds[static_cast<std::uint32_t>(MagicSystem::SoundID::kReadyLoop)].Stop();
        sounds[static_cast<std::uint32_t>(MagicSystem::SoundID::kCastLoop)].Stop();
        state = State::kUnk09;
        SpellCast(false, 0, nullptr);
        FinishCast();
    }
}

MagicTarget* MagicCaster::FindPickTarget(NiPoint3& a_targetLocation, TESObjectCELL** a_targetCell, bhkPickData& a_pickData)
{
    MagicItem* spell = currentSpell;
    if (spell) {
        float range = spell->GetRange();
        if (Actor* caster = GetCasterAsActor()) {
            BGSEntryPoint::HandleEntryPoint(BGSEntryPoint::ENTRY_POINTS::kModSpellRange_TargetLoc, caster, spell, &range);
        }
        return ContinueFindPickTarget(spell->GetDelivery() == MagicSystem::Delivery::kTargetActor, range, a_targetLocation, a_targetCell, a_pickData);
    }
    return ContinueFindPickTarget(false, 0.0f, a_targetLocation, a_targetCell, a_pickData);
}

void MagicCaster::PlayReleaseSound(MagicItem* a_item)
{
    Actor* caster = GetCasterAsActor();
    if (a_item && caster && caster->currentProcess) {
        float soundEventMult = 1.0f;
        BGSEntryPoint::HandleEntryPoint(BGSEntryPoint::ENTRY_POINTS::kModSpellCastingSoundEvent, caster, a_item, &soundEventMult);
        if (soundEventMult != 0.0f) {
            if (EffectSetting* effect = a_item->GetAVEffect()) {
                std::int32_t level = AIFormulas::GetSoundLevelValue(effect->data.castingSoundLevel);
                caster->currentProcess->SetActorsDetectionEvent(caster, caster->data.location, level, caster);
                ApplySoundEvent(caster, level);
            }
        }
    }
}

// Resolves a handle to its reference, clearing the handle when the entry no longer matches it.
// NOTE: this clears with a plain zero while the manager's GetHandle stores kNullHandle, as observed.
template <>
bool BSPointerHandle<TESObjectREFR>::get(NiPointer<TESObjectREFR>& a_refOut)
{
    std::uint32_t handle = native_handle;
    if (handle != 0) {
        std::uint32_t index = handle & 0xFFFFF;
        std::uint32_t age = handle & 0x3F00000;
        HandleEntry& entry = g_handleTable[index];
        a_refOut = static_cast<TESObjectREFR*>(entry.ptr);
        std::uint32_t flags = entry.flags;
        if ((flags & (1u << 26)) == 0 || (flags & 0x3F00000) != age || (a_refOut._ptr->GetRefCount() >> 11) != index) {
            native_handle = 0;
            a_refOut = nullptr;
        }
    } else {
        a_refOut = nullptr;
    }
    return a_refOut._ptr != nullptr;
}
