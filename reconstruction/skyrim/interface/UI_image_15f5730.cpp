// Source exposure: binary-analysis (the pinned image listing; run-time type names of neighbouring code).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// 0x15f5730 UI_image::CropToFill
// CI hash: 0x15f5730 ?CropToFill@UI_image@@QEAAXXZ
// 0x1609c60 UI_image2::CropToFill
// CI hash: 0x1609c60 ?CropToFill@UI_image2@@QEAAXXZ
#include "UI_image_15f5730.h"

// Picks the centred part of the texture that fills the rectangle without distortion.
void UI_image::CropToFill()
{
    const float ratio = (right - left) / (bottom - top);
    const float width = texture->width;
    const float height = texture->height;
    float cropX = 0.0f;
    float cropY = 0.0f;
    float farX = 1.0f;
    float farY = 1.0f;
    if (ratio > width / height) {
        cropY = (height - width / ratio) * 0.5f / height;
        farY = 1.0f - cropY;
    } else {
        cropX = (width - height * ratio) * 0.5f / width;
        farX = 1.0f - cropX;
    }
    textureLeft = cropX;
    textureTop = cropY;
    textureRight = farX;
    textureBottom = farY;
}

// The same for the second image class.
void UI_image2::CropToFill()
{
    const float ratio = (right - left) / (bottom - top);
    const float width = texture->width;
    const float height = texture->height;
    float cropX = 0.0f;
    float cropY = 0.0f;
    float farX = 1.0f;
    float farY = 1.0f;
    if (ratio > width / height) {
        cropY = (height - width / ratio) * 0.5f / height;
        farY = 1.0f - cropY;
    } else {
        cropX = (width - height * ratio) * 0.5f / width;
        farX = 1.0f - cropX;
    }
    textureLeft = cropX;
    textureTop = cropY;
    textureRight = farX;
    textureBottom = farY;
}
