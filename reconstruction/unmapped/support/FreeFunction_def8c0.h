// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SubObj_def8c0, Matrix2D_def8c0, BaseObj_def8c0, DerivedObj_def8c0, InitMatrix2D_def8c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Matrix2D_def8c0
{
    std::uint8_t unk00[0x18];
};
static_assert(sizeof(Matrix2D_def8c0) == 0x18, "Matrix2D_def8c0 size");

void InitMatrix2D_def8c0(Matrix2D_def8c0* matrix);

struct SubObj_def8c0
{
    virtual void VFunc0();

    std::uint64_t field08;

    /// Initialize sub-object state to zero.
    SubObj_def8c0() : field08(0) {}
};
static_assert(offsetof(SubObj_def8c0, field08) == 0x08, "SubObj_def8c0::field08 offset");
static_assert(sizeof(SubObj_def8c0) == 0x10, "SubObj_def8c0 size");

struct BaseObj_def8c0
{
    virtual void VFunc0();

    SubObj_def8c0 subObj;

    /// Default-construct base with its embedded sub-object.
    BaseObj_def8c0() : subObj() {}
};
static_assert(offsetof(BaseObj_def8c0, subObj) == 0x08, "BaseObj_def8c0::subObj offset");
static_assert(sizeof(BaseObj_def8c0) == 0x18, "BaseObj_def8c0 size");

struct DerivedObj_def8c0 : BaseObj_def8c0
{
    std::uint64_t field18;
    std::uint64_t field20;
    std::uint8_t flag28;
    std::uint8_t unk29[0x07];
    std::uint8_t flag30;
    std::uint8_t unk31[0x03];
    std::uint32_t field34;
    std::uint64_t field38;
    std::uint64_t field40;
    std::uint64_t field48;
    std::uint8_t unk50[0x10];
    std::uint64_t field60;
    std::uint64_t field68;
    std::uint64_t field70;
    std::uint64_t field78;
    std::uint64_t field80;
    std::uint64_t field88;
    std::uint64_t field90;
    std::uint64_t field98;
    std::uint64_t fieldA0;
    std::uint64_t fieldA8;
    std::uint64_t fieldB0;
    std::uint64_t fieldB8;
    float scaleC0;
    Matrix2D_def8c0 matrixC4;
    std::uint8_t unkDC[0x04];
    std::uint64_t fieldE0;
    std::uint64_t fieldE8;
    std::uint32_t fieldF0;

    /// Construct DerivedObj_def8c0 and initialize its fields and 2D matrix.
    DerivedObj_def8c0();
};
static_assert(offsetof(DerivedObj_def8c0, field18) == 0x18, "DerivedObj_def8c0::field18 offset");
static_assert(offsetof(DerivedObj_def8c0, field20) == 0x20, "DerivedObj_def8c0::field20 offset");
static_assert(offsetof(DerivedObj_def8c0, flag28) == 0x28, "DerivedObj_def8c0::flag28 offset");
static_assert(offsetof(DerivedObj_def8c0, flag30) == 0x30, "DerivedObj_def8c0::flag30 offset");
static_assert(offsetof(DerivedObj_def8c0, field34) == 0x34, "DerivedObj_def8c0::field34 offset");
static_assert(offsetof(DerivedObj_def8c0, field38) == 0x38, "DerivedObj_def8c0::field38 offset");
static_assert(offsetof(DerivedObj_def8c0, field40) == 0x40, "DerivedObj_def8c0::field40 offset");
static_assert(offsetof(DerivedObj_def8c0, field48) == 0x48, "DerivedObj_def8c0::field48 offset");
static_assert(offsetof(DerivedObj_def8c0, field60) == 0x60, "DerivedObj_def8c0::field60 offset");
static_assert(offsetof(DerivedObj_def8c0, field68) == 0x68, "DerivedObj_def8c0::field68 offset");
static_assert(offsetof(DerivedObj_def8c0, field70) == 0x70, "DerivedObj_def8c0::field70 offset");
static_assert(offsetof(DerivedObj_def8c0, field78) == 0x78, "DerivedObj_def8c0::field78 offset");
static_assert(offsetof(DerivedObj_def8c0, field80) == 0x80, "DerivedObj_def8c0::field80 offset");
static_assert(offsetof(DerivedObj_def8c0, field88) == 0x88, "DerivedObj_def8c0::field88 offset");
static_assert(offsetof(DerivedObj_def8c0, field90) == 0x90, "DerivedObj_def8c0::field90 offset");
static_assert(offsetof(DerivedObj_def8c0, field98) == 0x98, "DerivedObj_def8c0::field98 offset");
static_assert(offsetof(DerivedObj_def8c0, fieldA0) == 0xA0, "DerivedObj_def8c0::fieldA0 offset");
static_assert(offsetof(DerivedObj_def8c0, fieldA8) == 0xA8, "DerivedObj_def8c0::fieldA8 offset");
static_assert(offsetof(DerivedObj_def8c0, fieldB0) == 0xB0, "DerivedObj_def8c0::fieldB0 offset");
static_assert(offsetof(DerivedObj_def8c0, fieldB8) == 0xB8, "DerivedObj_def8c0::fieldB8 offset");
static_assert(offsetof(DerivedObj_def8c0, scaleC0) == 0xC0, "DerivedObj_def8c0::scaleC0 offset");
static_assert(offsetof(DerivedObj_def8c0, matrixC4) == 0xC4, "DerivedObj_def8c0::matrixC4 offset");
static_assert(offsetof(DerivedObj_def8c0, fieldE0) == 0xE0, "DerivedObj_def8c0::fieldE0 offset");
static_assert(offsetof(DerivedObj_def8c0, fieldE8) == 0xE8, "DerivedObj_def8c0::fieldE8 offset");
static_assert(offsetof(DerivedObj_def8c0, fieldF0) == 0xF0, "DerivedObj_def8c0::fieldF0 offset");
