basically sol.cpp gets the term of an infinite sum and tries to find an approximation as n / m * some_power_of(pi) * some_power_of(e).

then it tests the error for the best result compared to the average of second, third etc. ones as a percentage. the lower the percentage the highest the probability that
the found formula is a closed formula for that sum (just based on common sense, not actual maths).
with b you can test how the error decreases against the found function more precisely.
nothing to note in this but i didn't want to throw it away.
it correctly finds formula for some of the most known such as geometric series, inverse of triangular, zeta(2), zeta(4) and kind of confirms that in its search space zeta(3) is not present (big precentage)
