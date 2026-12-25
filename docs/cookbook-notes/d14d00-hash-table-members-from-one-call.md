# 0xd14d00 GHashSetBase::SetRawCapacity

<!-- tags: wall/inlining, construct/allocation, method/diagnostic -->

- Function: 0xd14d00 GHashSetBase::SetRawCapacity
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: fixed
- Cause: inlining
- Best score: exact on one host for the grow functions of 37 tables, from one template
- Attempts: about 2400 combinations of members, by script, for the tables under "Limits"; fewer for the others

## What differed

The grow function of a Scaleform hash table calls the insert, the clean-up and the destructor of the same table. Which of them it calls and
which it holds as inlined copies depends on what else the file uses. With the wrong members instantiated, the insert disappears into the grow
function, or the clean-up is inlined where the image calls it.

## Spellings tried that did not help

- Instantiating the grow function itself, alone or with other base members.
- Instantiating the base set's own `Clear` or destructor: the grow function still holds an inlined copy.
- A helper function that uses the members.

## Spelling that fixed it

Instantiate the one member of `GHashSetBase` that the other compared functions are reached from, and leave those out:

- a map: `Add` for a pair of references with a known hash;
- a set: `Add` for a key, or `Add` for a key with a known hash if the first has no function of its own.

That member is itself compared in 37 of the 45 units, so no extra function is written for it. If the grow function in the image calls the table's
`Clear` or destructor, also instantiate that member of the container (`GHash` or `GHashSet`). It is only a second caller, and it stays uncompared.
If the grow function calls `CheckExpand`, instantiating that one can work too.

Four details of the template matter for all tables:

- the loop that marks new entries as unused has a signed index and tests for inequality;
- the byte hash multiplies by 65599 (the shifted form changes what is inlined);
- a node needs a written copy constructor, because a generated one moves plain nodes in one piece;
- the recipe is the one without exception handling.

## Limits

The right set was found by trying the combinations and comparing; it says nothing sure about the original files. The grow functions of eight
of the 45 tables do not match in their units. Those of three more tables, all sets, were left out: 0xd085d0, 0xd559e0 and 0xe73250 match only
if the set container gets a `Clear` of its own that forwards to the base, which no source has. Two of them match in a trial file that instantiates other members: 0xd3a2f0 with the insert for a
stored node and `Clear`, 0xd84290 with `CheckExpand`. Neither matches together with the insert that its unit has now, so each needs a file of its
own. For 0xd67660, 0xd83c40, 0xd86680, 0xdec690, 0xe066a0 and 0xe81ef0 no combination of up to four members works, and the
cause is not known.
