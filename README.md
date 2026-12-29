# Open problems lab

Jonathan Stern-Charles's running attempt at open math problems that pay: a Kaggle optimization contest with $50,000 in prizes and the Ethereum Foundation's $1 million prize for machine-checked proofs. This repository holds the public record of that work: the run logs, the numbers, the checking tools and the build scripts.

## How the work is done

I run these projects the way a small research group would, with an AI model (Claude) as the engineer and myself as the director. I set the questions, decide which methods get tried and in what order, read every result against the primary source, and kill lines of attack by rule rather than by feel. Each project has a written kill rule, a written effort budget and a ledger that records what was tried, what the checker said and why the next step is the next step. The model writes the code and runs the searches; I own the strategy, the standards and the account.

Three standards hold throughout:

- **Nothing is claimed until it is checked.** A packing counts when the competition's own metric accepts it. A proof counts when Lean accepts it. Odds are labelled as judgment.
- **Every source is credited.** The entry we build on is assembled from openly licensed public work, and a credits file names the author and licence of every packing in it. We upload nothing until the file holds work of our own.
- **Dead ends are written up with the same care as results.** Most of the useful knowledge in a search problem is the list of things that do not work and the measured reason why.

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
