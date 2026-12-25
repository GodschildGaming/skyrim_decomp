// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione6b1a0, Imagee6b1a0, Readere6b1a0, Factorye6b1a0, CreateImagee6b1a0: GUESS(low)
#pragma once

#include <cstdint>

struct Imagee6b1a0
{
    void Release();

    std::uint8_t* GetScanline(std::uint32_t a_row)
    {
        return pixels + pitch * a_row;
    }

    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    std::uint64_t unk10;   // 10
    std::uint32_t height;  // 18
    std::uint32_t pitch;   // 1C
    std::uint8_t* pixels;  // 20
};

struct Readere6b1a0
{
    virtual ~Readere6b1a0();                       // 00
    virtual void Vfunc01();                        // 08
    virtual void Vfunc02();                        // 10
    virtual void Vfunc03();                        // 18
    virtual void Vfunc04();                        // 20
    virtual std::uint32_t GetHeight();             // 28
    virtual std::uint32_t GetWidth();              // 30
    virtual int ReadLine(std::uint8_t* a_buffer);  // 38
    virtual void Vfunc08();                        // 40
    virtual void Vfunc09();                        // 48
    virtual bool HasError();                       // 50
};

struct Factorye6b1a0
{
    virtual void Vfunc00();                             // 00
    virtual Readere6b1a0* CreateReader(void* a_input);  // 08
};

Imagee6b1a0* CreateImagee6b1a0(std::uint32_t a_format, std::uint32_t a_width, std::uint32_t a_height, void* a_heap);

Imagee6b1a0* Functione6b1a0(void* a_input, Factorye6b1a0* a_factory, void* a_heap);  // compared: 0xe6b1a0
