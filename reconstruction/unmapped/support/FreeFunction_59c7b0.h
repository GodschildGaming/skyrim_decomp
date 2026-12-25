// Source exposure: mixed (the pinned image listing; the stb_image library, nothings/stb).
// Code origin: adapted from stbi__resample_row_hv_2 of nothings/stb stb_image.h at 21866938dc8288aec83f31bb02e655a0d3847cd7.
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// stbi__resample_row_hv_2, stbi__div4, stbi__div16, out, in_near, in_far, w, hs, t0, t1, i, x: COMMUNITY(nothings/stb@21866938, MIT)
#pragma once

#include <cstdint>

// Makes one output row of twice the width from two neighbouring rows of an image plane, the near one weighted more, and returns out.
std::uint8_t* stbi__resample_row_hv_2(std::uint8_t* out, std::uint8_t* in_near, std::uint8_t* in_far, std::int32_t w,
    std::int32_t hs);  // compared: 0x59c7b0
