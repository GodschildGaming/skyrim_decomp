// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the assignment follows the merged 0x1473100 (unmapped/support/FreeFunction_1473100.cpp), the kinds and the always-in-place text follow Variant1473170 and ShortText13f9300 of the open pull request #4082 at bd43680709 (same contributor, CC0-1.0), and the texts and their constructor come from the header of the merged unit unmapped/support/Obj134ddb0_134ddb0 (0x134ddb0)
// SPDX-License-Identifier: CC0-1.0
// 0x1473060 Variant1473060::operator=
// CI hash: 0x1473060 ??4Variant1473060@@QEAAAEAV0@$$QEAV0@@Z
// 0x1477f60 Function1477f60
// Adapted bodies: Variant1473060::operator=, from Function1473100 (unmapped/support/FreeFunction_1473100.cpp); ShortText1473060 in the header, from ShortText13f9300 of the open pull request #4082 at bd43680709 (same contributor, CC0-1.0)
#include "Variant1473060.h"

#include <new>
#include <utility>

// Destroys what the object holds, then takes over the thing of the other one, if it has any. The other one keeps its kind.
Variant1473060& Variant1473060::operator=(Variant1473060&& a_other) noexcept
{
    Destroy();
    kind = a_other.kind;
    if (kind != Kind1473060::kNone) {
        switch (kind) {
        case Kind1473060::kFirst:
            new (&first) First1473060(std::move(a_other.first));
            break;
        case Kind1473060::kSecond:
            new (&second) Second1473060(std::move(a_other.second));
            break;
        }
    }
    return *this;
}

// Clears the memory given and makes an empty first thing in it.
First1473060* Function1477f60(void* a_memory)
{
    return new (a_memory) First1473060();
}
