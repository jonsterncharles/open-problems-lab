# Score a Squares in Squares submission file with Kaggle's own metric code.
# Usage: python kaggle_check.py submission.csv [path-to-kaggle_metric.py-folder]
# The metric code is kaggle_metric.py in GeiserX/squares-in-squares (Apache 2.0); it is not copied here.
import csv, sys, time
sys.path.insert(0, sys.argv[2] if len(sys.argv) > 2 else '.')
import kaggle_metric as km
P = {}
for r in csv.DictReader(open(sys.argv[1])):
    P.setdefault(int(r['n']), []).append(r)
tot = 0; bad = []; t = time.time()
for n in sorted(P):
    r = km.evaluate_single_puzzle(n, P[n])
    if r[2] is None: bad.append(n); print('REJECTED', n, r, flush=True)
    else: tot += float(r[1])
    if n % 100 == 0: print(n, '%.0fs' % (time.time() - t), flush=True)
print('puzzles', len(P), 'rejected', bad, 'sum of scores %.10f' % tot)
