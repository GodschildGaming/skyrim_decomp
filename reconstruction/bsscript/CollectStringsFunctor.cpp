// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14dbfd0 BSScript::UnlinkedTypes::CollectStringsFunctor::Visit
// CI hash: 0x14dbfd0 ?Visit@CollectStringsFunctor@UnlinkedTypes@BSScript@@UEAAIAEBUArgument@23@@Z
// kContinue: GUESS(low)
// Adapted bodies: none.
#include "CollectStringsFunctor.h"

// What the visit always returns.
constexpr std::uint32_t kContinue = 1;

// Passes the string of a name or a text on to the collector. Other arguments are ignored.
std::uint32_t BSScript::UnlinkedTypes::CollectStringsFunctor::Visit(const Argument& a_argument)
{
    if (a_argument.kind == Argument::kName) {
        CollectedText text;
        a_argument.Function14a2140(text);
        collector->Function14ab2b0(text);
    } else if (a_argument.kind == Argument::kText) {
        CollectedText text;
        a_argument.Function14a2180(text);
        collector->Function14ab270(text);
    }
    return kContinue;
}
