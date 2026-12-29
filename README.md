# Open problems lab

Working notes, tools and build scripts from a running attempt at open math problems that pay, by Jonathan Stern-Charles. The work is done with Claude as the coding and proof-reading assistant; the judgment calls, the kill rules and the account are mine. Every claim here rests on a real checker: the competition's own metric for packings, Lean 4 for proofs. Nothing is reported as a result until the checker has passed it.

| Project | What it is | Status |
|---|---|---|
| [Squares in Squares](squares/) | Kaggle, pack n unit squares into the smallest square, n = 1 to 1,000, $50,000 in prizes, runs to July 2027 | Searching. Entry built from credited public work; own search code private until the competition closes |
| [Proximity Prize](proximity/) | Ethereum Foundation, $1 million for Lean-checked proximity-gap bounds | Building and timing the record proofs on free compute; reading where the next centibit would come from |

Each folder has its own README with the run log, numbers and lessons. Dead ends are written up with the same care as the things that worked; they are most of the work.

## Ground rules

- Nothing is claimed until it is checked.
- Every public packing we build on is credited to its author and licence.
- Competition rules are read at the source before any new kind of action.
- Code that gives a live competitive edge is published when the competition ends, not before.

Licence: MIT for code; CC BY 4.0 for notes.
