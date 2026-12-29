# Proximity Prize

The Ethereum Foundation's $1 million prize for proximity-gap bounds on Reed-Solomon codes, scored as machine-checked Lean 4 proofs. Four tracks: lower and upper bounds for the Koala-Bear and binary fields. Records and accepted proofs live in the public repository [proximity-prize/proximity-prize](https://github.com/proximity-prize/proximity-prize).

## What is here

Two Kaggle notebooks that build the whole Lean library (Lean 4.36.0, ArkLib, Mathlib cache) on Kaggle's free 4-processor machines and time a check of the current record proof against the official checker's limits (4 processors, 24 GiB, 4 hours). Build 1 showed the library builds in 12 minutes but never timed the proof: its timing line used `/usr/bin/time`, which Kaggle's image lacks. Build 2 fixes that with bash's own timer and the cgroup memory peak, and adds a timing of the small upper-track proof.

## Notes from reading the record proofs (Dec. 2026)

- The lower tracks moved from 70.44 to 71.09 bits in six days, one centibit at a time, from at least a dozen different accounts: a race among automated proof pipelines, each regenerating about 270 machine-made Lean files per step.
- The 71.03 to 71.09 climb came entirely from pushing one of the two exclusion pieces in the proof (the degree threshold 873 to 971); the other piece was reused unchanged.
- The upper (attack) tracks have been untouched since August and October: single small submissions, 7 and 13 files. That is where an idea, rather than a faster pipeline, would pay.
