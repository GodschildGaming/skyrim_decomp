// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: the compared instantiation, from its twin 0x112220 (same change).
// 0x1302d30 std::shared_ptr<>::shared_ptr
// CI hash: 0x1302d30 ??0?$shared_ptr@UStdElement1302d30@@@std@@QEAA@$$QEAV01@@Z
#include "StdElement1302d30.h"

// Takes over the object of another shared pointer and leaves that one empty.
// noexcept: the standard header declares it so; an explicit instantiation must repeat it.
template std::shared_ptr<StdElement1302d30>::shared_ptr(std::shared_ptr<StdElement1302d30>&&) noexcept;
