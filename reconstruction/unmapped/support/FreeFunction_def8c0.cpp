// 0xdef8c0 DerivedObj_def8c0::DerivedObj_def8c0
// CI hash: 0xdef8c0 ??0DerivedObj_def8c0@@QEAA@XZ
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_def8c0.h"

/// Default-construct DerivedObj_def8c0, zeroing its member fields, initializing
/// the embedded 2D matrix, and setting scaleC0 to 1.0f.
DerivedObj_def8c0::DerivedObj_def8c0()
    : BaseObj_def8c0()
{
    flag28 = 0;
    field20 = 0;
    field18 = 0;
    flag30 = 0;
    field60 = 0;
    field40 = 0;
    field48 = 0;
    field38 = 0;
    field34 = 0;
    field68 = 0;
    field88 = 0;
    field90 = 0;
    field98 = 0;
    fieldA0 = 0;
    fieldA8 = 0;
    fieldB0 = 0;
    InitMatrix2D_def8c0(&matrixC4);
    field70 = 0;
    field78 = 0;
    field80 = 0;
    fieldB8 = 0;
    fieldE8 = 0;
    fieldF0 = 0;
    scaleC0 = 1.0f;
    fieldE0 = 0;
    field38 = 0;
}
