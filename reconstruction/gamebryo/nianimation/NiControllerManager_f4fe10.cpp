// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf4fe10 NiControllerManager::Update
// CI hash: 0xf4fe10 ?Update@NiControllerManager@@QEAAXPEBM@Z
// 0xf51bd0 NiControllerManager::BlendTo
// CI hash: 0xf51bd0 ?BlendTo@NiControllerManager@@QEAA_NPEAUNiControllerSequence_f4fe10@@PEAPEAUBlendTarget_f4fe10@@MH0@Z
// 0xf51c50 NiControllerManager::Morph
// CI hash: 0xf51c50 ?Morph@NiControllerManager@@QEAA_NPEAUNiControllerSequence_f4fe10@@MMH0@Z
// 0xf50b00 NiControllerManager::CrossFade
// CI hash: 0xf50b00 ?CrossFade@NiControllerManager@@QEAA_NPEAUNiControllerSequence_f4fe10@@0ME_NM0@Z
// 0xf51f70 NiControllerManager::ActivatePair
// CI hash: 0xf51f70 ?ActivatePair@NiControllerManager@@QEAA_NPEAUNiControllerSequence_f4fe10@@0MEM@Z
// Adapted bodies: none.
#include "NiControllerManager_f4fe10.h"

// Updates every active sequence and drops those that have stopped.
void NiControllerManager::Update(const float* a_time)
{
    if (IsActive()) {
        for (std::uint32_t i = 0; i < activeCount; ++i) {
            NiControllerSequence_f4fe10* const sequence = activeSequences[i];
            sequence->Update(*a_time, true);
            if (sequence->state == 0) {
                RemoveActiveSequence(i);
                --i;
            }
        }
    }
}

// Blends towards the target through the sequence kept for this one.
bool NiControllerManager::BlendTo(NiControllerSequence_f4fe10* a_sequence, BlendTarget_f4fe10** a_target, float a_duration, std::int32_t a_priority, NiControllerSequence_f4fe10* a_synchronizeWith)
{
    NiControllerSequence_f4fe10* const blend = GetBlendSequence(a_sequence, a_synchronizeWith);
    return blend->StartBlend(a_sequence, a_duration, *a_target, a_priority, 1.0f, 1.0f, nullptr);
}

// Starts a morph to an idle sequence; refuses one that is already running.
bool NiControllerManager::Morph(NiControllerSequence_f4fe10* a_sequence, float a_destinationFrame, float a_duration, std::int32_t a_priority, NiControllerSequence_f4fe10* a_synchronizeWith)
{
    if (a_sequence->state) {
        return false;
    }
    NiControllerSequence_f4fe10* const blend = GetBlendSequence(a_sequence, a_synchronizeWith);
    return blend->StartMorph(a_sequence, a_duration, a_destinationFrame, a_priority, 1.0f, 1.0f, nullptr);
}

// Eases the running source out while the idle destination eases in.
bool NiControllerManager::CrossFade(NiControllerSequence_f4fe10* a_source, NiControllerSequence_f4fe10* a_destination, float a_duration, std::uint8_t a_priority, bool a_startOver, float a_weight, NiControllerSequence_f4fe10* a_synchronizeWith)
{
    if (a_source->state == 0 || a_destination->state != 0) {
        return false;
    }
    a_source->Deactivate(a_duration, false);
    return a_destination->Activate(a_priority, a_startOver, a_weight, a_duration, a_synchronizeWith, false);
}

// Activates two sequences that share the weight, the first synchronized with the second.
bool NiControllerManager::ActivatePair(NiControllerSequence_f4fe10* a_first, NiControllerSequence_f4fe10* a_second, float a_firstWeight, std::uint8_t a_priority, float a_easeInTime)
{
    return a_first->Activate(a_priority, false, a_firstWeight, a_easeInTime, a_second, false) &&
           a_second->Activate(a_priority, true, 1.0f - a_firstWeight, a_easeInTime, nullptr, false);
}
