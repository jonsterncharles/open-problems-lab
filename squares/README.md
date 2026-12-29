# Squares in Squares

The problem: pack n unit squares, any rotation allowed, into the smallest possible enclosing square, for every n from 1 to 1,000. The Kaggle competition scores the sum over n of `side / sqrt(n) - 1`, lower is better. It runs to July 18, 2027. Erich Friedman's page and the Squares Project hold the record list; most records for n above 100 are built from a few families of constructions.

What is here is the public half of the work: what was tried, what the numbers were, and the tools used to check results. The search code itself is in a separate repository that stays private while the competition runs (the rules allow public sharing only through the competition forum, and we would rather bank our own packings first). It will be published with a full write-up when the competition closes.

## Log

**Run 0 (Dec. 24, 2026), setup.** Built a baseline entry by merging openly licensed public packings (the GeiserX repository, goodpjw2008's "Hopper Records" notebook, Joost de Winter's exact certificates), each puzzle taking the best source, with a credits file naming the source of every packing. Score 22.0567 by the competition metric. The leader was at 22.0208.

**Run 1 (Dec. 24 to 25), 11.25 hours on Kaggle's free CPUs, 1,869 attempts.** Three moves: shake a neighbourhood and re-squeeze, delete one to three squares from a bigger packing, move one square into the emptiest spot. Four packings of our own beat the file we started from (n = 371, 915, 916, 918, all from the shake move), but newer public packings had already passed every one of them by the time the run finished. Lesson: the public frontier moves daily; a merge-only entry is a moving target you cannot win with.

**Run 2 (Dec. 25 to 26), 10.4 hours, 5.0 million moves, 486 exact squeezes.** A "pressure" search: set the box slightly smaller than the target, score moves by leftover overlap in a fast C relaxation, send only the promising states to the exact squeeze. Pressure fell to 0.42 to 0.97 of the starting value on every target and almost none of it turned into a smaller exact side: 93 of 486 squeezes came back within 5e-8 of where they started. One hit, n = 338, by 0.0000003, passed by a public notebook the day before. Lesson: lower pressure in a smaller box is not the same as a smaller packing; the squeeze returns to the same contact structure.

**Run 3 and Run 4 (Dec. 26 to 27).** A layer move: cut one wall-to-wall chain of squares in each direction out of a bigger packing, close the gap by one unit, squeeze. This is how the best families of records are built, so the test is whether our squeeze can match the best published optimizer on the same construction. On the first test case it stopped 0.002 short; a diagnosis of where the two packings differ pointed at a specific barrier in the squeeze, and a move that crosses it closed two thirds of that gap and matched one published record exactly. Results of the long runs go here when they are in.

## Scorecard, as of Dec. 26

Entry 22.04648 (all public work, not uploaded). Leader 22.02052. About 3,650 teams. Own packings in the entry: none yet. The honest read: a prize is out of reach; the aim is our own packings below the public frontier, filed under our name.

## Rules we hold to

One account, private notebooks, no private sharing of code, every source credited, nothing uploaded until the file holds work of our own.
