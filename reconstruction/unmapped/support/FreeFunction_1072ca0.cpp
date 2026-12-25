// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x1072ca0 Function1072ca0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_1072ca0.h"

// Stores a_src into sub358, sets flag376 and byte377, and copies twelve dwords into holder58->dst00.
void Function1072ca0(Obj1072ca0* a_obj, const Src1072ca0* a_src)
{
	a_obj->sub358->ptr30 = a_src;
	a_obj->flag376 = 1u;
	a_obj->byte377 = a_src->byte00;
	Dst1072ca0* dst = a_obj->holder58->dst00;
	dst->d00 = a_src->val08;
	dst->d04 = a_src->val1C;
	dst->d08 = a_src->val14;
	dst->d0C = a_src->val10;
	dst->d10 = a_src->val0C;
	dst->d14 = a_src->val30;
	dst->d18 = a_src->val34;
	dst->d1C = a_src->val18;
	dst->d20 = a_src->val20;
	dst->d24 = a_src->val24;
	dst->d28 = a_src->val28;
	dst->d2C = a_src->val2C;
}
