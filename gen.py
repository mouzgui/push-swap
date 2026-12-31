#!/usr/bin/env python3
"""Usage: python3 gen.py COUNT [DISORDER_PERCENT]  (random if omitted)"""
import random
import sys


def generate(n, percent):
    total = n * (n - 1) // 2
    left = round(total * percent / 100)
    values = sorted(random.sample(range(-10 * n, 10 * n), n))
    result = []
    for i, value in enumerate(values):
        cap_after = total - i * (i + 1) // 2
        low = max(0, left - cap_after)
        high = min(i, left)
        mean = left * i / (i + cap_after) if i + cap_after else 0
        count = round(random.gauss(mean, i ** 0.5 / 2))
        count = max(low, min(high, count))
        # inserting a bigger value before `count` items adds `count` mistakes
        result.insert(i - count, value)
        left -= count
    return result


def disorder(nums):
    n = len(nums)
    bad = sum(nums[i] > nums[j] for i in range(n) for j in range(i + 1, n))
    return 100 * bad / (n * (n - 1) / 2) if n > 1 else 0.0


if __name__ == "__main__":
    try:
        n = int(sys.argv[1])
        percent = float(sys.argv[2]) if len(sys.argv) > 2 else random.uniform(0, 100)
        if n < 1 or not 0 <= percent <= 100:
            raise ValueError
    except (IndexError, ValueError):
        sys.exit(__doc__)
    nums = generate(n, percent)
    print(*nums)
    print(f"disorder: {disorder(nums):.2f}%", file=sys.stderr)
