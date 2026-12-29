# Checking tools

**verify.c**: an independent overlap checker. It reads a submission file (`id,n,square_id,x,y,angle`), parses the decimal strings into quad precision (`__float128`) and runs a separating-axis test on every pair of squares closer than root 2, plus the four walls. It writes one line per puzzle: side length, score term `side/sqrt(n) - 1`, the smallest gap, and `ok` or `overlap`. It is stricter than the competition metric at the 1e-16 level, which is the point: a packing that passes this passes Kaggle.

    gcc -O2 -o verify verify.c -lquadmath -lm
    ./verify submission.csv report.csv

**kaggle_check.py**: runs the competition's own metric code over a file and sums the score, so the number we report is the number the leaderboard would show. The metric code itself lives in [GeiserX/squares-in-squares](https://github.com/GeiserX/squares-in-squares) under Apache 2.0 and is not copied here.
