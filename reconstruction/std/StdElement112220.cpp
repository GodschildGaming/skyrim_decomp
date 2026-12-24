// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// 0x112220 std::shared_ptr<>::shared_ptr
// CI hash: 0x112220 ??0?$shared_ptr@UStdElement112220@@@std@@QEAA@$$QEAV01@@Z
#include "StdElement112220.h"

// Takes over the object of another shared pointer and leaves that one empty.
// noexcept: the standard header declares it so; an explicit instantiation must repeat it.
template std::shared_ptr<StdElement112220>::shared_ptr(std::shared_ptr<StdElement112220>&&) noexcept;
