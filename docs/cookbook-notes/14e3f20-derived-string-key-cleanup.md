# 0x14e3f20 BSTScatterTable<NonNullString, BSScript::PropertyTypeInfo>::ConstructEntry

<!-- tags: abi/exception, construct/destructor -->

- Function: 0x14e3f20 BSTScatterTable<NonNullString, BSScript::PropertyTypeInfo>::ConstructEntry
- Label: GUESS(low)
- Outcome: fixed
- Cause: other (exception unwind map)
- Best score: every instruction equal with the plain string key; the exception clean-up still had another target
- Attempts: 2

## What differed
The function builds a table entry in place: it copies the key, copies the value and sets the link. With
`BSFixedString` as the key type the code was equal, but the compare still reported a relocation target
mismatch in the clean-up of the key. The clean-up in the image calls the destructor of a class derived from
the string, not the destructor of the string itself.

## Spellings tried that did not help
- `BSFixedString` as the key type: equal code, but the clean-up of the key has the wrong target. No other
  spelling was tried before the one below.

## Spelling that fixed it
Give the table the derived key type, `NonNullString`, whose copy constructor and destructor are inline and
only pass on to `BSFixedString`. The normal path is the same, because both inline to the same calls; only the
clean-up names the derived destructor. The same class explains member constructors that keep the address of a
string member in a temporary. So when the code agrees and only a clean-up target differs, look at which class
the object has, not at the statements. A compare that skips the exception tables does not show this.
