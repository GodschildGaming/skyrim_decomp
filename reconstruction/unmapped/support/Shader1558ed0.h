// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ShaderBase1558ed0, Second1558ed0, Third1558ed0, Shader1578980, Shader1558ed0: GUESS(low) STANDIN
// a_name, unk08, unk20, g_shader3486710: GUESS(low)
#pragma once

#include <cstdint>

class ShaderBase1558ed0
{
public:
    explicit ShaderBase1558ed0(const char* a_name);
    virtual ~ShaderBase1558ed0();  // 00

    std::uint8_t unk08[8];  // 08
};

class Second1558ed0
{
public:
    virtual ~Second1558ed0();  // 00
};

class Third1558ed0
{
public:
    virtual ~Third1558ed0();  // 00
};

class Shader1578980 : public ShaderBase1558ed0, public Second1558ed0, public Third1558ed0
{
public:
    explicit Shader1578980(const char* a_name);
    ~Shader1578980();

    std::uint32_t unk20;  // 20
};

class Shader1558ed0 : public Shader1578980
{
public:
    Shader1558ed0();
    ~Shader1558ed0();

    static Shader1558ed0* g_shader3486710;
};
