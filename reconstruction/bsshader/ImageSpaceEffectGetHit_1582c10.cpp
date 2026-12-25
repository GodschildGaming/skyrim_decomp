// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x1582c10 ImageSpaceEffectGetHit::Setup
#include "ImageSpaceEffectGetHit_1582c10.h"

// Sets up the four passes of the get-hit effect: a copy pass and two blur passes without
// parameters of their own, then a double-vision pass with new shader parameters. Each
// pass names its input textures and the texture it renders to.
void ImageSpaceEffectGetHit::Setup(ImageSpaceManager* a_manager, ImageSpaceEffectParam* /*a_param*/)
{
    Function1553df0(kPassCount);
    effectTextures.Resize(kTextureCount);

    effectParams.StoreAt(kCopyPass, nullptr);
    Function1554270(kCopyPass, kInputTexture, 0);
    Function1554150(kCopyPass, a_manager->effects.ItemAt(ImageSpaceManager::ISCopy), nullptr, kWorkTexture2);

    effectParams.StoreAt(kFirstBlurPass, nullptr);
    Function1554310(kFirstBlurPass, kWorkTexture2, kWorkTexture3, 0, 0);
    Function1554150(kFirstBlurPass, a_manager->effects.ItemAt(ImageSpaceManager::Blur5), nullptr, kWorkTexture4);

    effectParams.StoreAt(kSecondBlurPass, nullptr);
    Function1554310(kSecondBlurPass, kWorkTexture4, kWorkTexture3, 0, 0);
    Function1554150(kSecondBlurPass, a_manager->effects.ItemAt(ImageSpaceManager::Blur5), nullptr, kWorkTexture2);

    ImageSpaceShaderParam* param = new ImageSpaceShaderParam();
    BSImagespaceShader* shader = static_cast<BSImagespaceShader*>(a_manager->effects.ItemAt(ImageSpaceManager::ISDoubleVision));
    param->Function150b630(shader->GetWidth() - 1, shader->GetHeight());
    effectParams.StoreAt(kDoubleVisionPass, param);
    Function1554310(kDoubleVisionPass, kInputTexture, kWorkTexture2, 0, 0);
    Function1554150(kDoubleVisionPass, shader, param, kOutputTexture);
}
