// Source exposure: mixed (the pinned image listing and its RTTI; the public Fallout 4 sibling decompilation; community headers and the other public sibling decompilations through the included header; CrashLogger names; the public New Vegas sibling decompilation through the included header; Fallout 4 PDB names and 2013 linker map names through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_0_f4.cpp:463
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_0_f4.cpp:773
// 0xf722e0 NiOldAnimationConverter::ConvertRollController
// CI hash: 0xf722e0 ?ConvertRollController@NiOldAnimationConverter@@SAXPEAVNiRollController@@@Z
// 0xf72490 NiOldAnimationConverter::ConvertPathController
// CI hash: 0xf72490 ?ConvertPathController@NiOldAnimationConverter@@SAXPEAVNiPathController@@@Z
// Adapted bodies: both functions and the inline helpers of the classes in the header (momusdigital/f4_decomp@ac7151ed, CC0-1.0).
#include "NiOldAnimationConverter_f722e0.h"

// Hands the roll keys to the first look-at interpolator among the target's transform controllers, then removes the
// roll controller from the target. Without such an interpolator the keys are dropped.
void NiOldAnimationConverter::ConvertRollController(NiRollController* a_controller)
{
    NiObjectNETf722e0* target = a_controller->GetTarget();
    NiTimeControllerf722e0* controller = target->GetControllers();
    while (controller) {
        if (NiEngineObjectf722e0::IsKindOf(&NiRTTI_NiTransformController, controller)) {
            NiTransformController* transformController = static_cast<NiTransformController*>(controller);
            NiInterpolator* interpolator = transformController->GetInterpolator();
            if (NiEngineObjectf722e0::IsKindOf(&NiRTTI_NiLookAtInterpolator, interpolator)) {
                NiLookAtInterpolator* lookAt = static_cast<NiLookAtInterpolator*>(interpolator);
                NiFloatData* rollData = a_controller->GetFloatData();
                lookAt->SetRollInterpolator(new NiFloatInterpolator(rollData));
                SynchronizeTimeControllers(a_controller, transformController);

                float begin;
                float end;
                lookAt->GetActiveTimeRange(begin, end);
                lookAt->GuaranteeTimeRange(begin, end);
                transformController->ResetTimeExtrema();
                lookAt->Collapse();
                break;
            }
        }
        controller = controller->GetNext();
    }
    target->RemoveController(a_controller);
}

// Moves the path and its settings into a path interpolator. It goes into the target's transform controller when that
// has no interpolator yet, and into a new transform controller otherwise. The path controller is removed.
void NiOldAnimationConverter::ConvertPathController(NiPathController* a_controller)
{
    NiObjectNETf722e0* target = a_controller->GetTarget();
    NiTransformController* found = static_cast<NiTransformController*>(target->GetController(&NiRTTI_NiTransformController));
    NiPointer<NiTransformController> transformController(found);

    NiPathInterpolator* interpolator = new NiPathInterpolator(a_controller->pathData, a_controller->pctData);
    interpolator->SetAllowFlip(a_controller->GetAllowFlip());
    interpolator->SetBank(a_controller->GetBank());
    interpolator->bankDir = a_controller->bankDir;
    interpolator->SetConstVelocity(a_controller->GetConstVelocity());
    interpolator->SetFollow(a_controller->GetFollow());
    interpolator->SetMaxBankAngle(a_controller->GetMaxBankAngle());
    interpolator->SetSmoothing(a_controller->GetSmoothing());
    interpolator->followAxis = a_controller->followAxis;
    interpolator->SetFlip(a_controller->GetFlip());
    interpolator->SetOpenCurve(a_controller->GetOpenCurve());

    if (found && !found->GetInterpolator()) {
        found->SetInterpolator(interpolator);
        SynchronizeTimeControllers(a_controller, found);
    } else {
        transformController = new NiTransformController;
        transformController->SetInterpolator(interpolator);
        transformController->SetTarget(target);
        SynchronizeTimeControllers(a_controller, transformController);

        // The new controller takes the place in the list right behind the old one.
        target->SetControllers(transformController->GetNext());
        transformController->SetNext(a_controller->GetNext());
        a_controller->SetNext(transformController);
    }

    interpolator->Collapse();
    if (target) {
        target->RemoveController(a_controller);
    }
}
